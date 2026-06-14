#pragma once

class fig{
    protected:
        int side_count;
        virtual bool parametr_check();
    public:
        virtual void get_name();
        virtual void info();
        virtual void print_all_data();

        fig();
};