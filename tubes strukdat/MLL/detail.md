KETERANGAN KESESUAIAN STRUKTUR MULTI LINKED LIST (MLL)

Struktur data yang digunakan pada program ini adalah Multi Linked List (MLL) 
dengan relasi satu parent ke banyak child (1–N). Implementasi struktur data 
telah disesuaikan dengan ketentuan yang tercantum pada spesifikasi tugas.

1. Elemen Parent
   Elemen parent merepresentasikan data KUCING pada petshop. Data yang disimpan 
   pada elemen parent berupa tipe bentukan (record), yaitu struktur (struct) 
   yang terdiri dari beberapa atribut seperti id kucing, nama kucing, jenis 
   kucing, dan nama pemilik (pemilik bukan parent, masuknya ke atribut dari si kucing ini). Selain itu, elemen parent juga memiliki sebuah 
   list child yang digunakan untuk menyimpan layanan layanan yang dimiliki 
   oleh kucing tersebut.

   Dengan demikian, elemen parent telah memenuhi ketentuan bahwa data yang 
   disimpan pada parent harus berupa record.

2. Elemen Child
   Elemen child merepresentasikan data LAYANAN petshop. Data yang disimpan 
   pada elemen child berupa tipe data dasar, yaitu string (teks) seperti 
   id layanan dan nama layanan. Elemen child tidak memiliki struktur data 
   tambahan atau relasi ke elemen lain selain pointer next dan prev yang 
   digunakan untuk keperluan linked list.

   Oleh karena itu, elemen child telah memenuhi ketentuan bahwa data yang 
   disimpan pada elemen anak berupa tipe dasar.

3. Relasi Parent dan Child
   Relasi 1 to N pada Multi Linked List (MLL)

    Relasi satu ke banyak (1–N) pada struktur Multi Linked List (MLL) ditunjukkan 
    oleh hubungan antara data kucing sebagai parent dan data layanan sebagai child. 
    Setiap satu kucing (parent) dapat memiliki lebih dari satu layanan (child).

    Secara struktur, relasi ini diwujudkan dengan cara setiap node parent memiliki 
    sebuah list child. List child tersebut berisi node-node layanan yang terhubung 
    ke parent tersebut. Dengan demikian, satu node parent dapat terhubung dengan 
    banyak node child.

    Sebaliknya, setiap node child hanya dimasukkan ke dalam satu list child milik 
    satu parent tertentu. Node child tidak dibagi atau direferensikan oleh parent 
    lain. Hal ini memastikan bahwa setiap layanan hanya dimiliki oleh satu kucing.

    Contohnya, satu kucing bernama “Milo” dapat memiliki beberapa layanan seperti 
    “Grooming”, “Pemeriksaan Kesehatan”, dan “Vaksinasi”. Ketiga layanan tersebut 
    disimpan sebagai node child dalam list child milik parent “Milo”. Dengan 
    demikian, hubungan satu kucing dengan banyak layanan (1–N) dapat terpenuhi 
    secara jelas.


4. Kesesuaian dengan Spesifikasi
   Berdasarkan spesifikasi tugas, penggunaan array hanya diwajibkan pada 
   struktur BST (Binary Search Tree). Pada struktur Multi Linked List (MLL) 
   tidak terdapat ketentuan wajib penggunaan array. Oleh karena itu, tidak 
   digunakannya array pada struktur MLL ini tetap dinyatakan sesuai dengan 
   spesifikasi yang diberikan.

Kesimpulannya, implementasi Multi Linked List pada program pengelolaan layanan 
petshop ini telah memenuhi seluruh ketentuan MLL 1–N, baik dari segi tipe data 
parent, tipe data child, maupun relasi antar elemen.
