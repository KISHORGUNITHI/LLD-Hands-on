class OrderService{
    void placeOrder(){
        System.out.println("Within Order Service: Your order placed Successfully");
    }
}

class PaymentService{
    void pay(){
        System.out.println("Within Payment Service: Your Payment done Successfully");
    }
}

class NotificationService{
    void sendNotification(){
        System.out.println("Within Notification Service: Your order will recieve by Tomorrow");
    }
}

class Order{
    private OrderService os;
    private PaymentService ps;
    private NotificationService ns;

    public Order(OrderService os,PaymentService ps,NotificationService ns){
        this.os=os;
        this.ps=ps;
        this.ns=ns;
    }

    public void processOrder(){
        System.out.println("***** Initializing Your order *****");
        ps.pay();
        os.placeOrder();
        ns.sendNotification();
        System.out.println("***** Happy Shopping *****");
    }
}

class ProcessOrder{
    public static void main(String[] args){
        Order newOrder=new Order(new OrderService(),new PaymentService(),new NotificationService());
        newOrder.processOrder();
    }
}