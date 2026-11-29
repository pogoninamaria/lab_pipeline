#pragma once
#include <iostream>
#include <string>

class Pipe
{
    int id;
    int d;
    double l;
    std::string name;
    bool isWorking;
    static int NextPipeID;
    bool isConnected;

public:
    Pipe();
    Pipe(int d, int l, const std::string& n, bool isWorking);

    static int get_next_id() { return NextPipeID; }
    static void reset_id() { NextPipeID = 1;}
    int get_capacity() const;
    int get_weight() const;
    int get_id() const { return id; }
    int get_diameter() const { return d; }
    double get_length() const { return l; }
    const std::string& get_name() const { return name; }
    bool get_repair() const { return isWorking; }
    bool get_connect() const { return isConnected;  }
    void set_diametr(int diam) { d = diam; }
    void setWorking(bool value) { isWorking = value; }
    void connect() { isConnected = true; }
    void disconnect() { isConnected = false; }

    void save(std::ostream& file) const;
    void load(std::istream& file);

    friend std::ostream& operator << (std::ostream& out, const Pipe& p);
    friend std::istream& operator >> (std::istream& in, Pipe& p);
};

