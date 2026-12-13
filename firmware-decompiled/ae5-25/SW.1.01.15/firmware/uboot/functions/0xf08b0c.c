// 功能：功能未能确认；检查 param_2 与掩码 0x200 按位与的结果是否为零。
// 名称：FUN_00f08b0c
// 地址：0xf08b0c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f08b0c(code *param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  char *pcVar2;
  int *unaff_r9;
  undefined4 local_14;
  undefined4 uStack_10;

  local_14 = *(undefined4 *)(*unaff_r9 + 4);
  uStack_10 = param_3;
  iVar1 = FUN_00f19658("machid");
  if (iVar1 != 0) {
    FUN_00f58c04(iVar1,0x10,&local_14);
    FUN_00f19ce4("Using machid 0x%lx from environment\n",local_14);
  }
  FUN_00f096ec(0xf);
  pcVar2 = "";
  if ((param_2 & 0x200) != 0) {
    pcVar2 = "(fake run for tracing)";
  }
  FUN_00f19ce4("\nStarting kernel ...%s\n\n",pcVar2);
  FUN_00f096ec(0xa1);
  FUN_00f05830();
  if ((param_2 & 0x200) == 0) {
    (*param_1)(0,local_14,*(undefined4 *)(*unaff_r9 + 8));
  }
  return;
}
