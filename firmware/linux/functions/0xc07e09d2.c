// 功能：解析 ecc= 启动参数(early_ecc)：用 memcmp 比较参数值：为 "on" 时把 ECC 标志 DAT_c07f9000 设为 0x200，为 "off" 时清零；其他值保持不变；返回0。
// 名称：early_ecc
// 地址：0xc07e09d2
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 early_ecc(void *param_1)

{
  int iVar1;

  iVar1 = memcmp(param_1,"on",2);
  if (iVar1 == 0) {
    DAT_c07f9000 = 0x200;
  }
  else {
    iVar1 = memcmp(param_1,"off",3);
    if (iVar1 == 0) {
      DAT_c07f9000 = 0;
    }
  }
  return 0;
}
