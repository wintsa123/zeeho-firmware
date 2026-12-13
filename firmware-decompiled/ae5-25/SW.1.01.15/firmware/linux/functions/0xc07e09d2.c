// 功能：功能未能确认；可见逐字节比较两段内存的操作。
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
