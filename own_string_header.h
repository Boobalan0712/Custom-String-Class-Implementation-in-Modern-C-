#include<iostream>
#include<stdio.h>
#include<cstring>
using namespace std;
class String
{
        public:
        char *s;
        public:
        String();
        ~String();
        String(const char*p);
        String(const String& p);
        String& operator =(const String& t);
        String operator +(const String& t);
        char& operator [](int a);
        bool operator >(const String& t);
        bool operator <(const String& t);
        bool operator >=(const String& t);
        bool operator <=(const String& t);
        bool operator !=(const String& t);
        bool operator ==(const String& t);
        friend ostream& operator <<(ostream& ,String& );
        friend istream& operator >>(istream& ,String& );
        friend char* strcpy(String& ,String& );
        friend char* strncpy(String& ,String& ,int );
        friend int strcmp(String& ,String& );
        friend int strncmp(String& ,String& ,int );
        friend char* strcat(String& ,String& );
        friend char* strncat(String& ,String& ,int );
        friend void strrev(String& );
        friend void strupr(String& );
        friend void strlwr(String& );
        friend char* strchr(String& ,char );
        friend char* strrchr(String& ,char );
        friend char* strstr(String& ,const char *);
        friend int strlen(String& );
};
