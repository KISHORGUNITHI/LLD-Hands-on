class Tree{
    int x,y;
    String name,color,texture;

    Tree(int x,int y,String name, String color,String texture){
        this.x=x;
        this.y=y;
        this.name=name;
        this.color=color;
        this.texture=texture;
    }
    void draw(){
        System.out.println("Drawing a Tree at "+x+","+y);
    }
}

class without_fly_weight{
    public static void main(String[] args){
        Tree tree=new Tree(10,20,"guava","green","rough");
        tree.draw();
    }
}