// 功能：注册 /proc/ioports 与 /proc/iomem，供用户查看 I/O 端口与物理内存资源树。
// 名称：ioresources_init
// 地址：0xc07e26b2
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ioresources_init(void)

{
  proc_create_data("ioports",0,0,&DAT_c06cff74,0);
  proc_create_data("iomem",0,0,&DAT_c06cffec,0);
  return 0;
}
