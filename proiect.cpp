#include <iostream>
using namespace std;
int n,k,i,j,a[101][101],ok,m,x,y,v[201], st[101], start;
void back_elementar(int k)
{
    if(ok) return;
    if(k>=3)
    {
        for(int i=1; i<=k; i++)
            cout<< st[i]<< " ";
        cout<< endl;
        ok=1;
    }
    else
    {
        for(int i=1; i<=n; i++)
        if(a[st[k]][i]==1 && v[i]==0)
        {
            v[i]=1;
            st[k+1]=i;
            back_elementar(k+1);
            v[i]=0;
        }
    }
}
void back_simplu(int k)
{
    if(ok)return;
    if(k>3)
    {
        for(int i=1; i<=k; i++)
            cout<< st[i]<< " ";
        cout<< endl;
        ok=1;
    }
    else
        {for(int i=1; i<=n; i++)
            {if(a[st[k]][i]==1)
        {
            a[st[k]][i]=a[i][st[k]]=0;
            st[k+1]=i;
            back_simplu(k+1);
            a[st[k]][i]=a[i][st[k]]=1;
        }
            }
}
}
void back_eulerian(int k)
{
    if(ok) return;
    if(k==m+1)
    {
        for(int i=1; i<=k; i++)
            cout<< st[i]<< " ";
        cout<< endl;
        ok=1;
    }
    else
          {for(int i=1; i<=n; i++)
            {if(a[st[k]][i]==1)
        {
            a[st[k]][i]=a[i][st[k]]=0;
            st[k+1]=i;
            back_eulerian(k+1);
            a[st[k]][i]=a[i][st[k]]=1;
        }
            }
}
}
void back_hamiltonian(int k)
{
    if(ok) return;
    if(k==n)
    {
        for(int i=1; i<=k; i++)
            cout<< st[i]<< " ";
        cout<< endl;
        ok=1;
    }
      else
    {
        for(int i=1; i<=n; i++)
        if(a[st[k]][i]==1 && v[i]==0)
        {
            v[i]=1;
            st[k+1]=i;
            back_hamiltonian(k+1);
            v[i]=0;
        }
    }
}
void back_compus(int k)
{
    if(ok) return;
    if(k==4)
    {
        for(int i=1; i<=k; i++)
            cout<< st[i]<< " ";
        cout<< endl;
        ok=1;
    }
     else
    {
        for(int i=1; i<=n; i++)
        if(a[st[k]][i]==1)
        {
            st[k+1]=i;
            back_compus(k+1);
        }
    }
}
void back_celementar(int k)
{
    if(ok) return;
    for(int i=1; i<=n; i++)
    {
        if(a[st[k]][i]==1)
        {
            if(i==start && k>=3)
               {
                   for(int j=1; j<=k; j++)
                    cout<< st[j] << " ";
            cout<< start<<endl;
            ok=1;
            return;
               }
               if(v[i]==0)
               {
                   v[i]=1;
                   st[k+1]=i;
                   back_celementar(k+1);
                   v[i]=0;
               }
        }
    }
}
void back_chamiltonian(int k)
{
    if(ok) return;
     for(int i=1; i<=n; i++)
    {
        if(a[st[k]][i]==1)
        {
            if(i==start && k==n)
               {
                   for(int j=1; j<=n; j++)
                    cout<< st[j] << " ";
            cout<< start<<endl;
            ok=1;
            return;
               }
               if(v[i]==0)
               {
                   v[i]=1;
                   st[k+1]=i;
                   back_chamiltonian(k+1);
                   v[i]=0;
               }
        }
    }

}
void back_ceulerian(int k)
{
    if(ok) return;
            if(st[k]==start && k==m+1)
               {
                   for(int j=1; j<=n; j++)
                    cout<< st[j] << " ";
            cout<< start<<endl;
            ok=1;
            return;
               }
    for(int i=1; i<=n; i++)
    {
        if(a[st[k]][i]==1)
        {
            a[st[k]][i]=a[i][st[k]]=0;
            st[k+1]=i;
            back_ceulerian(k+1);
             a[st[k]][i]=a[i][st[k]]=1;

        }
    }
}
void back_ccompus(int k, int lim)
{
    if(ok) return;
    if(k==lim)
            if(a[st[k]][start]==1)
               {
                   for(int j=1; j<=k; j++)
                    cout<< st[j] << " ";
            cout<< start<<endl;
            ok=1;
            return;
               }
    for(int i=1; i<=n; i++)
    {
        if(a[st[k]][i]==1)
        {
            st[k+1]=i;
            back_ccompus(k+1, lim);
                if (ok)return;
        }
    }
}


int main()
{
    cin>>n>>m;
    for(int i=1; i<=m; i++)
    {
        cin>>x>>y;
        a[x][y]=1;
        a[y][x]=1;
    }
    int optiune;
    do
    {
        cout<<"\n--- MENIU PENTRU TIPURILE DE LANTURI ---\n";
        cout << "1. LANT SIMPLU\n";
        cout<< "2. LANT ELEMENTAR\n";
        cout<<"3. LANT COMPUS\n";
        cout<<"4. LANT EULERIAN\n";
        cout<<"5. LANT HAMILTONIAN\n";
        cout<<"6. CICLU ELEMENTAR\n";
        cout<<"7. CICLU HAMILTONIAN\n";
        cout<<"8. CICLU COMPUS\n";
        cout<<"9. CICLU EULERIAN\n";
        cout<<"10. IESIRE\n";
        cout<<"Alege optiunea: \n";
        cin>> optiune;
        if(optiune!=10)
        {
            ok=0;
            cout << "Contine urmatoarele noduri: ";
            for(int i=1; i<=n && !ok; i++)
            {
                start=i;
                st[1]=i;
                v[i]=1;
                if(optiune ==1) back_simplu(1);
                if(optiune ==2) back_elementar(1);
                 if(optiune ==3) back_compus(1);
                if(optiune ==4) back_eulerian(1);
                 if(optiune ==5) back_hamiltonian(1);
                 if(optiune ==6) back_celementar(1);
                if(optiune ==7) back_chamiltonian(1);
                 if(optiune==8) back_ccompus(1, 4);
                if(optiune ==9) back_ceulerian(1);
                 v[i]=0;
            }
            if(!ok) cout<< "Nu s-a gasit un asta in graf.";
            cout << endl;

        }
    }while(optiune!=10);

return 0;
}

