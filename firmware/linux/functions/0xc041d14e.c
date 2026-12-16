// 功能：遍历 Sppsu 全局表，对已注册条目调用其 show 回调并打印组号、名称与返回值。
// 名称：Show_Sppsu_fops
// 地址：0xc041d14e
// 组件：Linux
// 反编译器：Ghidra 12.2

void Show_Sppsu_fops(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;

  printk(&DAT_c074c1e4);
  iVar3 = 0;
  piVar2 = (int *)&DAT_c0836410;
  do {
    if (*piVar2 != -1) {
      uVar1 = (**(code **)(*piVar2 + 0x14))();
      printk(&DAT_c074c210,iVar3,*(undefined1 *)*piVar2,(undefined1 *)*piVar2 + 1,uVar1);
    }
    iVar3 = iVar3 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar3 != 0x46);
  return;
}
