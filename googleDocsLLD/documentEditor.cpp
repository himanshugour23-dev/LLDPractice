#include<bits/stdc++.h>
using namespace std;


class DocumentElement{
    public : 
        virtual string render() =0  ;
};

class TextElement : public DocumentElement{
    private :
    string text; 
    public :
        TextElement(string t) : text(t) {}
        string render() override {
            return text;
        }
};

class ImageElement : public DocumentElement{
    private : 
    string path ; 
    public : 
        ImageElement(string p) : path(p) {} 

        string render() override {
            return "<img src='" + path + "' />";
        }
};

class NewLineElement :  public DocumentElement{
    public : 
        string render() override {
            return "\n";
        }
};

/* Simillarly we can make a new  Class for TableElement, VideoElement etc.
 when they come for scalablity purpose in future .
*/



class Document {
    private : 
    vector<DocumentElement*> elements ;
    public :
        void addElement(DocumentElement* element) {
            elements.push_back(element);
        }

        string render() {
            string result;
            for (auto el : elements) {
                result += el->render();
            }
            return result;
        }
};

class Persist{
    public : 
        virtual void save(string data) = 0 ;    
} ; 


class FilePersist : public Persist{
    public : 
        void save(string data) override {
            ofstream file("document.txt");
            if(file){
                file<<data  ; 
                file.close();
                cout << "Document saved to document.txt" << endl;
            }
            else { 
                cout << "Error opening file for writing." << endl;
            }
        }
};

class DBpersist : public Persist{
    public : 
        void save(string data) override {
            // Simulating saving to a database
            cout << "Document saved to database: " << data << endl;
        }
};


class DocumentEditor{
    private : 
        Document* doc  ; 
        Persist* storage ;
        string renderedData ; 

        public :  
        DocumentEditor(Document* d, Persist*  storage ) : doc(d), storage(storage) {}

        void addText(string text){
            doc->addElement(new TextElement(text));
        }

        void addImage(string path){
            doc->addElement(new ImageElement(path));
        }
/* any other elements can be added here  Scalable */
      
        void addNewLine(){
            doc->addElement(new NewLineElement());
        }


        string renderDocument(){
            if(renderedData.empty()){
                renderedData = doc->render();
            }
            return renderedData;
        }

        void saveDocument(){
            storage->save(renderDocument());
        }

};


int main(){
    Document* doc = new Document() ; 
    Persist*  persist = new FilePersist() ;
    DocumentEditor* editor = new DocumentEditor(doc, persist);

    editor->addText("Hello, this is a sample document.");
    editor->addNewLine();
    editor->addImage("image.png");
    cout<< editor->renderDocument() << endl;

    editor->saveDocument();
    return 0 ; 
}