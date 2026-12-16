// 功能：注册容器设备子系统 container_subsys，失败时打印注册错误。
// 名称：container_dev_init
// 地址：0xc07ebae0
// 组件：Linux
// 反编译器：Ghidra 12.2

void container_dev_init(void)

{
  int iVar1;
  undefined4 in_r3;

  iVar1 = subsys_system_register(0xc0821960,0);
  if (iVar1 == 0) {
    return;
  }
  printk(&DAT_c0769468,"container_dev_init",iVar1,in_r3);
  return;
}
