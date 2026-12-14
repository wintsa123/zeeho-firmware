// 功能：处理 vendor_class_identifier 启动参数：把参数用 strlcpy 复制到全局 DHCP 厂商类别缓冲区（253 字节），超长时打印提示并返回 1。
// 名称：vendor_class_identifier_setup
// 地址：0xc07f0856
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
vendor_class_identifier_setup
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  uVar1 = strlcpy(&DAT_c07fc554,param_1,0xfd,param_4,param_4);
  if (0xfc < uVar1) {
    printk(&DAT_c07894c8,&DAT_c07fc554);
  }
  return 1;
}
