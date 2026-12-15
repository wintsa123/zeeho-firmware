// 功能：保存 PSW，在关闭中断期间维护嵌套计数，调用 0x2e6935a 时重新允许中断，最后恢复 PSW。
// 名称：FUN_ram_02d10b0c
// 地址：0x2d10b0c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d10b0c(void)

{
  undefined4 uVar1;
  int unaff_gp;

  uVar1 = psw;
  setgie(0);
  dsb();
  *(int *)(unaff_gp + -0x1bd20) = *(int *)(unaff_gp + -0x1bd20) + 1;
  setgie(1);
  FUN_ram_02e6935a();
  setgie(0);
  dsb();
  *(int *)(unaff_gp + -0x1bd20) = *(int *)(unaff_gp + -0x1bd20) + -1;
  psw = uVar1;
  return;
}
