target = own_string_main.o source.o
exe: $(target)
        c++ $(target) -o exe
own_string_main.o:own_string_main.cpp
        cc -c $^
source.o:source.cpp
        cc -c $^
clear:
        @echo "Cleaning up..."
        @rm -vr *.o
