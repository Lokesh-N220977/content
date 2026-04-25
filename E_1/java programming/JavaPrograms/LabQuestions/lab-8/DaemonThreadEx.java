class WorkerTask extends Thread {
    public void run() {
        System.out.println("Worker thread started...");
        try {
            for (int i = 0; i < 10; i++) {
                System.out.println("Processing task..."+i);
                Thread.sleep(1000); 
            }
        } catch (InterruptedException e) {}
        System.out.println("Worker thread finished.");
    }
}
class ServerMonitor extends Thread {
    public ServerMonitor() {
        setDaemon(true); 
    }
    public void run(){
        try{
        while (true) {
            System.out.println("Monitoring server...");
            Thread.sleep(500);            
        }
    }catch(Exception e){}
    }
}

public class DaemonThreadEx {
    public static void main(String[] args) {
        ServerMonitor monitor = new ServerMonitor();
        WorkerTask worker = new WorkerTask();

        monitor.start(); 
        worker.start();  

        try {
            worker.join(); 
        } catch (Exception e){}

        System.out.println("Main thread exiting.");
    }
}