#include <iostream>
#include <cmath>


using namespace std;
static int nr_orase = 5;
static int nr_avioane = 3;
static int nr_rute = 4;
void copy (char x[],  const char *y) {
    int i=0;
    while (y[i] != '\0') {
        x[i] = y[i];
        i++;
    }
    x[i]='\0';
}
int same(const char *x, const char *y) {
    int i=0;
    while (x[i] != '\0' && y[i] != '\0') {
        if (x[i] != y[i]) {
            return 0;
        }
        i++;
    }
    if (x[i] != y[i])
        return 0;
    return 1;
}

class avion {
    private:
        char name[20] ;
        float max_distance ;
        int locuri ;
    public:
        avion() {
            copy(name,"NULL");
            max_distance = 0.0;
            locuri = 0;
        }
        avion(const char* name_in,const float maxD_in,const int locuri_in) {
            copy(name,name_in);
            max_distance = maxD_in;
            locuri = locuri_in;
        }
        avion(const avion &other) {
            copy(name,other.name);
            max_distance = other.max_distance;
            locuri = other.locuri;
        }
        ~avion() {}
        //metodele incep de aici
        void display() const {
            cout<<"Name: "<<name<<endl;
            cout<<"Max distance: "<<max_distance<<endl;
            cout<<"Locuri: "<<locuri<<endl;
        }

        void set_name(const char* name_in) {
            copy(name,name_in);
        }

        void set_max_distance(const float maxD_in) {
            max_distance = maxD_in;
        }

        void set_locuri(const int locuri_in) {
            locuri = locuri_in;
        }

        char* get_name() {
            return name;
        }

        float get_max_distance() const {
            return max_distance;
        }
        int get_locuri() const {
            return locuri;
        }
        void showName()  {
            cout<<name;
        }

};
ostream& operator<<(ostream &out, avion &other) {
    out<<"Name: "<<other.get_name()<<"\n"<<"Max distance: "<<other.get_max_distance()<<"\n"<<"Locuri: "<<other.get_locuri()<<"\n";
    return out;
}

class oras {
    private:
        char name[20] ;
        float x_coord ;
        float y_coord ;
    public:
    oras() {
        copy(name,"NULL");
        x_coord = 0.0;
        y_coord = 0.0;
    }
    oras (const char* name_in,const float x_coord_in,const float y_coord_in) {
        copy(name,name_in);
        x_coord = x_coord_in;
        y_coord = y_coord_in;
    }

    oras(const oras &other) {
        copy(name,other.name);
        x_coord = other.x_coord;
        y_coord = other.y_coord;
    }
    ~oras() {}

    void display() const {
        cout<<"Name: "<<name<<endl;
        cout<<"X coordinate: "<<x_coord<<endl;
        cout<<"Y coordinate: "<<y_coord<<endl;
    }
    void set_name(const char* name_in) {
        copy(name,name_in);
    }
    void set_x_coord(const float x_coord_in) {
        x_coord = x_coord_in;
    }
    void set_y_coord(const float y_coord_in) {
        y_coord = y_coord_in;
    }
    float distance_to(const oras &other) const {
        return sqrt((other.x_coord-x_coord)*(other.x_coord-x_coord)+(other.y_coord-y_coord)*(other.y_coord-y_coord))*100;
    }
    void showName()  {
        cout<<name;
    }
    void change_to(const char* name_in,const float x_coord_in,const float y_coord_in) {
        copy(name,name_in);
        x_coord = x_coord_in;
        y_coord = y_coord_in;
    }
    char * get_name() {
        return name;
    }
    float get_x_coord() const {
        return x_coord;
    }
    float get_y_coord() const {
        return y_coord;
    }

};

ostream& operator<<(ostream &out, oras &other) {
    out<<"Name: "<<other.get_name()<<"\n"<<"X coordinate: "<<other.get_x_coord()<<"\n"<<"Y coordinate: "<<other.get_y_coord()<<"\n";
    return out;
}

class ruta {
    private:
        avion* plane;
        oras* oras_plecare;
        oras* oras_destinatie;
    public:
    ruta() {
        plane = nullptr;
        oras_plecare = nullptr;
        oras_destinatie = nullptr;
    }

    ruta(avion* plane_in, oras* plecare_in, oras* destinatie_in) {
            plane = plane_in;
            oras_plecare = plecare_in;
            oras_destinatie = destinatie_in;
        }

        ruta (const ruta &other) {
            plane = other.plane;
            oras_plecare = other.oras_plecare;
            oras_destinatie = other.oras_destinatie;
        }
        ~ruta() {}

        void display()  {
            oras_plecare->showName();
            cout << " -> ";
            oras_destinatie->showName();
            cout<<endl;
            cout<<"Distanta: "<<oras_plecare->distance_to(*oras_destinatie)<<endl;
            cout<<"Nume avion: "<<plane->get_name()<<endl;

        }

    void set_plane( avion* other) {
            plane = other;
        }
    void set_oras_plecare( oras* other) {
        oras_plecare = other;
    }
    void set_oras_destinatie( oras* other) {
        oras_destinatie = other;
    }
    friend ostream& operator<<(ostream &out, ruta &other) {
        out<<other.oras_plecare->get_name()<<" -> "<<other.oras_destinatie->get_name()<<"\n"<<"Distanta: "<<other.oras_plecare->distance_to(*other.oras_destinatie)<<"\n"
        <<"Avion: "<<other.plane->get_name()<<"\n";
        return out;
    }
};




void cmd_list() {
    cout<<"Apasati tasta: "<<endl;
    cout<<"1 pt lista de orase disponibile: "<<endl;
    cout<<"2 pt lista de avioane disponibile: "<<endl;
    cout<<"3 pt lista de rute disponibile: "<<endl;
    cout<<"4 pt a modifica un avion: "<<endl;
    cout<<"5 pt a modifica un oras: "<<endl;
    cout<<"6 pt a modifica o ruta: "<<endl;
    cout<<"7 pt a vedea aceasta lista"<<endl;
    cout<<"8 pt a adauga un avion nou\n";
    cout<<"9 pt a adauga un oras nou\n";
    cout<<"10 pt a adauga o ruta nou\n";
    cout<<"0 pt a inchide programul: "<<endl;
    cout<<endl;
}

void print_city(oras o[]) {
    cout<<"\n";
    for (int i =1; i<=nr_orase;i++) {
        cout<<i<<": ";
        o[i].showName();
        cout<<"\n";
    }
    cout<<"\n";
}

void print_plane(avion a[]) {
    cout<<"\n";
    for (int i =1; i<=nr_avioane;i++) {
        cout<<i<<": ";
        a[i].showName();
        cout<<"\n";
    }
    cout<<"\n";
}
void print_rute(ruta r[]) {
    for (int i=1; i<=nr_rute;i++) {
        cout<<i<<": "<<endl;
        r[i].display();
        cout<<"\n";
    }
}

int main() {
    oras o[100];
    o[1].change_to("Pitesti",24.866670,44.850000);
    o[2].change_to("Bucuresti",26.083330,44.500000);
    o[3].change_to("Cluj",23.590060,46.769337);
    o[4].change_to("Buzau",26.833330,45.150000);
    o[5].change_to("Miercurea Ciuc",25.800000,46.350000);

    avion a[100];
    a[1] = avion("Boeing 777", 15000, 361);
    a[2] = avion("F-16", 880, 2);
    a[3] = avion("Airbus A300", 7500, 375);

    ruta r[100];
    r[1] = ruta(&a[1],&o[1],&o[2]);
    r[2] = ruta(&a[1],&o[3],&o[2]);
    r[3] = ruta(&a[3],&o[4],&o[2]);
    r[4] = ruta(&a[2],&o[5],&o[2]);

    int user_input=-1;
    int aux_user_input=-1;
    cout<<r[3];
    cmd_list();
    while (user_input != 0) {
        if (user_input==1)
            print_city(o);
        if (user_input==2)
            print_plane(a);
        if (user_input==3)
            print_rute(r);
        if (user_input==4) {
            cout<<"Introduceti nr avionului pe care doriti sa il modificati:"<<endl;
            cin>>aux_user_input;
            if (aux_user_input>nr_avioane || aux_user_input < 1) {
                cout<<"Nr_invalid\n";
                cout<<"Revenire la meniul de start\n";
                cmd_list();
            }
            else {
                cout<<"Avion selectat: \n";
                a[aux_user_input].display();
                cout<<"\n";
                cout<<"Ce doriti modificat? \n";
                cout<<"1. Numele\n";
                cout<<"2. Distanta maxima \n";
                cout<<"3. Nr de locuri  \n";
                cout<<"4. Stergerea lui  \n";
                cout<<"Alt numar pt a abandona operatia \n";
                int x;
                cin >> x;
                if (x==1) {
                    char nume_nou[20];
                    cout<<"Introduceti numele nou  \n";
                    cin >> nume_nou;
                    a[aux_user_input].set_name(nume_nou);
                    cout<<"\n";
                    cout<<"Operatia realizata cu succes\n";
                }
                if (x==2) {
                    float nr_nou;
                    cout<<"Introduceti distanta noua  \n";
                    cin >> nr_nou;
                    a[aux_user_input].set_max_distance(nr_nou);
                    cout<<"\n";
                    cout<<"Operatia realizata cu succes\n";
                }
                if (x==3) {
                    int nr_nou;
                    cout<<"Introduceti nr de locuri  \n";
                    cin >> nr_nou;
                    a[aux_user_input].set_locuri(nr_nou);
                    cout<<"\n";
                    cout<<"Operatia realizata cu succes\n";
                }
                if (x==4) {
                    int i;
                    for (i=aux_user_input;i<nr_avioane;i++) {
                        a[i] = a[i+1];
                    }
                    a[nr_avioane] = avion();
                    nr_avioane--;
                    cout<<"Operatia realizata cu succes\n";
                }
            }
        }
        if (user_input == 5) {
            cout<<"Introduceti numele orasului pe care vreti sa il modificati  \n";
            cin>>aux_user_input;
            if (aux_user_input>nr_orase || aux_user_input < 1) {
                cout<<"Nr_invalid\n";
                cout<<"Revenire la meniul de start\n";
                cmd_list();
            }
            else {
                cout<<"Oras selectat: \n";
                o[aux_user_input].display();
                cout<<"\n";
                cout<<"Ce doriti modificat? \n";
                cout<<"1. Numele\n";
                cout<<"2. Coordonata X \n";
                cout<<"3. Coordonata Y  \n";
                cout<<"4. Stergerea lui  \n";
                cout<<"Alt numar pt a abandona operatia \n";
                int x;
                cin >> x;
                if (x==1) {
                    char nume_nou[20];
                    cout<<"Introduceti numele nou  \n";
                    cin >> nume_nou;
                    o[aux_user_input].set_name(nume_nou);
                    cout<<"\n";
                    cout<<"Operatia realizata cu succes\n";
                }
                if (x==2) {
                    float nr_nou;
                    cout<<"Introduceti distanta noua  \n";
                    cin >> nr_nou;
                    o[aux_user_input].set_x_coord(nr_nou);
                    cout<<"\n";
                    cout<<"Operatia realizata cu succes\n";
                }
                if (x==3) {
                    float nr_nou;
                    cout<<"Introduceti nr de locuri  \n";
                    cin >> nr_nou;
                    o[aux_user_input].set_y_coord(nr_nou);
                    cout<<"\n";
                    cout<<"Operatia realizata cu succes\n";
                }
                if (x==4) {
                    int i;
                    for (i=aux_user_input;i<nr_orase;i++) {
                        o[i] = o[i+1];
                    }
                    o[nr_orase] = oras();
                    nr_orase--;
                    cout<<"Operatia realizata cu succes\n";
                }
            }
        }
        if (user_input==6) {
            cout<<"Introduceti numarul rutei pe care vreti sa o modificati   \n";
            cin>>aux_user_input;
            if (aux_user_input>nr_rute || aux_user_input < 1) {
                cout<<"Nr_invalid\n";
                cout<<"Revenire la meniul de start\n";
                cmd_list();
            }
            else {
                cout<<"Ruta selectata: \n";
                r[aux_user_input].display();
                cout<<"\n";
                cout<<"Ce doriti modificat? \n";
                cout<<"1. Orasul de plecare \n";
                cout<<"2. Orasul destinatie \n";
                cout<<"3. Numele avionului  \n";
                cout<<"4. Stergerea rutei  \n";
                cout<<"Alt numar pt a abandona operatia \n";
                int x;
                cin >> x;
                if (x==1) {
                    char nume_nou[20];
                    cout<<"Introduceti noul oras de plecare  \n";
                    cin >> nume_nou;
                    int ok = 0;
                    int i;
                    for ( i =1 ; i<=nr_orase && ok==0; i++) {
                        if (same(nume_nou,o[i].get_name())) {
                            ok = 1;
                            i--;
                        }
                    }
                    if (ok==0) {
                        cout<<"Orasul nu este definit";
                    }
                    else {
                        r[aux_user_input].set_oras_plecare(&o[i]);
                        cout<<"Operatia realizata cu succes\n";
                    }
                }
                if (x==2) {
                    char nume_nou[20];
                    cout<<"Introduceti noul oras destinatie  \n";
                    cin >> nume_nou;
                    int ok = 0;
                    int i;
                    for ( i =1 ; i<=nr_orase && ok==0; i++) {
                        if (same(nume_nou,a[i].get_name())) {
                            ok = 1;
                            i--;
                        }
                    }
                    if (ok==0) {
                        cout<<"Orasul nu este definit";
                    }
                    else {
                        r[aux_user_input].set_plane(&a[i]);
                        cout<<"Operatia realizata cu succes\n";
                    }
                }
                if (x==3) {
                    char nume_nou[20];
                    cout<<"Introduceti noul avion pt aceasta ruta  \n";
                    cin >> nume_nou;
                    int ok = 0;
                    int i;
                    for ( i =1 ; i<=nr_avioane && ok==0; i++) {
                        if (same(nume_nou,a[i].get_name())) {
                            ok = 1;
                            i--;
                        }
                    }
                    if (ok==0) {
                        cout<<"Avionul nu este definit";
                    }
                    else {
                        r[aux_user_input].set_plane(&a[i]);
                        cout<<"Operatia realizata cu succes\n";
                    }
                }
                if (x==4) {
                    int i;
                    for (i=aux_user_input;i<nr_orase;i++) {
                        r[i] = r[i+1];
                    }
                    r[nr_orase] = ruta();
                    nr_rute--;
                    cout<<"Operatia realizata cu succes\n";
                }
            }
        }
        if (user_input == 7) {
            cmd_list();
        }
        if (user_input == 8) {
            char nume_in[20];
            float max_distance_in ;
            int locuri_in ;
            cout<<"Introceti datele pt avionul nou: \n";
            cout<<"Numele avionului\n";
            cin>>nume_in;
            cout<<"Distanta maxima care poate fi parcursa:\n";
            cin>>max_distance_in;
            cout<<"Nr de locuri\n";
            cin>>locuri_in;
            nr_avioane++;
            a[nr_avioane]= avion(nume_in,max_distance_in,locuri_in);
        }
        if (user_input == 9) {
            char name_in[20] ;
            float x_coord_in ;
            float y_coord_in ;
            cout<<"Introceti datele pt orasul nou: \n";
            cout<<"Numele orasului\n";
            cin>>name_in;
            cout<<"Coordonata X:\n";
            cin>>x_coord_in;
            cout<<"Coordonata Y\n";
            cin>>y_coord_in;
            nr_orase++;
            o[nr_orase] = oras(name_in,x_coord_in,y_coord_in);

        }
        if (user_input == 10) {
            int i,j,k;
            int ok = 1;
            cout<<"Numarul orasului de placare: \n";
            cin>>i;
            if (!(i>=1 && i<=nr_orase)) {
                cout<<"Nr invalid\n";
                ok = 0;
            }
            cout<<"Numarul orasului de placare: \n";
            cin>>j;
            if (!(j>=1 && j<=nr_orase)) {
                cout<<"Nr invalid\n";
                ok = 0;
            }
            cout<<"Numarul avionului: \n";
            cin>>k;
            if (!(k>=1 && k<=nr_avioane)) {
                cout<<"Nr invalid\n";
                ok = 0;
            }
            if (!ok) {
                cout<<"Unul sau mai multe numere invalide.\nAbandonare a operatiei \n";
            }
            else {
                nr_rute++;
                r[nr_rute] = ruta(&a[k],&o[i],&o[j]);
            }

        }
        cin>>user_input;
    }
    return 0;
}
