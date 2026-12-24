#include<iostream>
using namespace std;
int main()
{
    char code[]="int main() { int x; x = 16; float y = 2.5; cout << \"Hello world\"; return 0; }";
    int i=0;
    char word[100];
    int j;

    while(code[i]!='\0')
    {
        if((code[i]>='a'&&code[i]<='z')||(code[i]>='A'&&code[i]<='Z'))
        {
            j = 0;

            while((code[i]>='a'&& code[i]<='z')||(code[i]>= 'A'&&code[i]<='Z')||(code[i]>='0' && code[i] <= '9')||code[i]=='_')
            {
                word[j++]=code[i++];
            }
            word[j]='\0';
            i--;

            if(word[0]=='i'&&word[1]=='n'&&word[2]=='t'&&word[3]=='\0')
                cout << word << " =Keyword" << endl;
            else if(word[0]=='f'&&word[1]=='l'&&word[2]=='o'&&word[3]=='a'&&word[4]=='t'&&word[5]=='\0')
                cout << word << " =Keyword" << endl;
            else if(word[0]=='r'&&word[1]=='e'&&word[2]=='t'&&word[3]=='u'&& word[4]=='r'&&word[5]=='n'&&word[6]=='\0')
                cout<<word<<" =Keyword"<<endl;
            else
                cout<<word<<" =Identifier"<<endl;
        }

        else if(code[i]>='0'&&code[i]<='9')
        {
            j=0;

            while((code[i]>='0'&&code[i]<='9')||code[i]=='.')
            {
                word[j++]=code[i++];
            }

            word[j]='\0';
            i--;
            cout<<word<<"=Constant"<<endl;
        }

        else if(code[i]=='"')
        {
            j=0;
            i++;

            while(code[i]!='"' && code[i]!='\0')
            {
                word[j++]=code[i++];
            }

            word[j]='\0';

            cout<<word<<" = String Constant"<<endl;
        }

        else if(code[i]=='='||code[i]=='<')
        {
            cout<<code[i]<<" =Operator"<<endl;
        }

        else if(code[i]=='('||code[i]==')'||code[i] == '{'||code[i] == '}'||code[i] == ';')
        {
            cout<<code[i]<<" =Special Symbol"<<endl;
        }

        i++;
    }

    return 0;
}
