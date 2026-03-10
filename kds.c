#include <linux/module.h>
#include <linux/kernel.h>
#include <linux/init.h>
#include <linux/moduleparam.h>

static char *int_str; 
char *token;

module_param(int_str, charp, 0);

static int __init kds_init(void)
{
    token = strtok(int_str, " ")
    for(int i = 0; i < sizeof(token); i++){
        printk("%d", token[i]);
    }
}

static void __exit kds_exit(void)
{

}

module_init(kds_init);
module_exit(kds_exit);

MODULE_LICENSE("GPL");
MODULE_AUTHOR("James Barrera");
MODULE_DESCRIPTION("kds kernel module");