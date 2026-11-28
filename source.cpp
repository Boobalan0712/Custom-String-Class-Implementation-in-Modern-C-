#include"own_string_header.h"
String::String()
{
        cout<<"constr"<<endl;
        s=0;
}
String::~String()
{
        cout<<"dest"<<endl;
        delete []s;
}
String::String(const char*p)
{
        cout<<"para"<<endl;
        s=new char[strlen(p)+1];
        strcpy(s,p);
}
String::String(const String& p)
{
        cout<<"copy"<<endl;
        s=new char[strlen(p.s)+1];
        strcpy(s,p.s);
}
String& String::operator =(const String& t)
{
        cout<<"= op"<<endl;
        if(s==0)
                s=new char[strlen(t.s)+1];
        else
        {
                delete []s;
                s=new char[strlen(t.s)+1];
        }
        strcpy(s,t.s);String String::operator +(const String& t)
{
        cout<<"+ op"<<endl;
        int i;
        String p;
        p.s=new char[strlen(s)+strlen(t.s)+1];
        for(i=0;s[i];i++)
                p.s[i]=s[i];
        for(int j=0;t.s[j];i++,j++)
                p.s[i]=t.s[j];
        p.s[i]='\0';
        return p;
}
char& String::operator [](int a)
{
        cout<<"[] op"<<endl;
        return s[a];
}
bool String::operator >(const String& t)
{
        int i;
        for(i=0;s[i]&&t.s[i];i++)
        {
                if(s[i]>t.s[i])
                        return 1;
                else if(s[i]<t.s[i])
                        return 0;
                else
                        continue;
        }
        if(s[i]>t.s[i])
                return 1;
        else
                return 0;
}
bool String::operator <(const String& t)
{
        int i;
        for(i=0;s[i]&&t.s[i];i++)
        {
                if(s[i]<t.s[i])
                        return 1;
                else if(s[i]>t.s[i])
                        return 0;
                else
                        continue;
        }
        if(s[i]<t.s[i])
                return 1;bool String::operator >=(const String& t)
{
        int i;
        for(i=0;s[i]&&t.s[i];i++)
        {
                if(s[i]>t.s[i])
                        return 1;
                else if(s[i]<t.s[i])
                        return 0;
                else
                        continue;
        }
        if(s[i]>=t.s[i])
                return 1;
        else
                return 0;
}
bool String::operator <=(const String& t)
{
        int i;
        for(i=0;s[i]&&t.s[i];i++)
        {
                if(s[i]<t.s[i])
                        return 1;
                else if(s[i]>t.s[i])
                        return 0;
                else
                        continue;
        }
        if(s[i]<=t.s[i])
                return 1;
        else
                return 0;
}
bool String::operator !=(const String& t)
{
        int i;
        for(i=0;s[i]&&t.s[i];i++)
        {
                if(s[i]!=t.s[i])
                        return 1;
                else
                        continue;
        }bool String::operator ==(const String& t)
{
        int i;
        for(i=0;s[i]&&t.s[i];i++)
        {
                if(s[i]!=t.s[i])
                        return 0;
                else
                        continue;
        }
        if(s[i]!=t.s[i])
                return 0;
        else
                return 1;
}

ostream& operator <<(ostream& out,String& t)
{
        out<<t.s;
        return out;
}
istream& operator >>(istream& in,String& t)
{
        int c=0;
        char ch;
        FILE *fp;
        fp=fopen("input.txt","w");
        while((ch=getchar())!='\n')
        {
                fputc(ch,fp);
                c++;
        }
        fputc('\n',fp);
        fclose(fp);
        delete []t.s;
        t.s=new char[c+1];
        fp=fopen("input.txt","r");
        int i=0;
        while((ch=fgetc(fp))!='\n')
                t.s[i++]=ch;
        t.s[i]='\0';
        fclose(fp);
        return in;
}
char* strcpy(String& a,String& b)
{
        int i;
        delete []a.s;
        a.s=new char[strlen(b.s)+1];
        for(i=0;b.s[i];i++)
                a.s[i]=b.s[i];
        a.s[i]=b.s[i];
        return a.s;
  /*
        strcpy(a.s,b.s);
        return a.s;
*/
}
char* strncpy(String& a,String& b,int c)
{
        int i;
        delete []a.s;
        a.s=new char[c+1];
        for(i=0;i<c;i++)
                a.s[i]=b.s[i];
        a.s[i]='\0';
        return a.s;
/*
        strncpy(a.s,b.s,c);
        a.s[c]='\0';
        return a.s;
*/
}
int strcmp(String& a,String& b)
{
        int i;
        for(i=0;a.s[i]&&b.s[i];i++)
        {
                if((a.s[i]>b.s[i])||(a.s[i]<b.s[i]))
                        return a.s[i]-b.s[i];
        }
        if(a.s[i]>b.s[i]||a.s[i]<b.s[i])
                return a.s[i]-b.s[i];
        if(a.s[i]==b.s[i])
                return 0;
/*
        int c=strcmp(a.s,b.s);
        return c;
*/
}
int strncmp(String& a,String& b,int c)
{
        int h=strncmp(a.s,b.s,c);
        return h;
}
char* strcat(String& a,String& b)
{
        int l=strlen(a.s)+strlen(b.s);
        char *r=new char[l+1];
        strcpy(r,a.s);
        strcat(r,b.s);
        delete []a.s;
        a.s=r;
        return a.s;
}
char* strncat(String& a,String& b,int c)
{
        int l=strlen(a.s)+c;
        char *r=new char[l+1];
        strcpy(r,a.s);
        strncat(r,b.s,c);
        delete []a.s;
        a.s=r;
        return a.s;
}
void strrev(String& t)
{
        char temp;
        int l=strlen(t.s);
        for(int i=0,j=l-1;i<j;i++,j--)
        {
                temp=t.s[i];
                t.s[i]=t.s[j];
                t.s[j]=temp;
        }
}
void strupr(String& t)
{
        for(int i=0;t.s[i];i++)
                if(t.s[i]>='a'&&t.s[i]<='z')
                        t.s[i]=t.s[i]-32;
}
void strlwr(String& t)
{
        for(int i=0;t.s[i];i++)
                if(t.s[i]>='A'&&t.s[i]<='Z')
                        t.s[i]=t.s[i]+32;
}
char* strchr(String& t,char ch)
{
        int i;
        for(i=0;t.s[i];i++)
                if(t.s[i]==ch)
                        return &t.s[i];
        return 0;
}
char* strrchr(String& t,char ch)
{
        int i,l=strlen(t.s);
        for(i=l-1;i>=0;i--)
                if(t.s[i]==ch)
                        return &t.s[i];
        return 0;
}
char* strstr(String& t,const char *p)
{
        char *q=strstr(t.s,p);
        if(q)
                return q;
        else
                return 0;
}
int strlen(String& t)
{
        int i;
        for(i=0;t.s[i];i++);
        return i;
}
