// 功能：功能未能确认；函数体调用了 FUN_00f49ca0、FUN_00f49cbc。
// 名称：FUN_00f4698c
// 地址：0xf4698c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f4698c(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;

  FUN_00f49ca0();
  while (puVar1 = (undefined4 *)FUN_00f49cbc(), puVar1 != (undefined4 *)0x0) {
    uVar2 = FUN_00f58e68(puVar1[0x26] + -0xf97f78,0xb8);
    pcVar3 = "using inband tags, ";
    if (puVar1[1] == 0) {
      pcVar3 = "";
    }
    FUN_00f19ce4("%-10s %5d 0x%05x 0x%05x %s",*puVar1,uVar2,puVar1[5],puVar1[6],pcVar3);
    iVar4 = FUN_00f49bb4(*puVar1);
    if (iVar4 < 0) {
      FUN_00f19ce4("not mounted\n");
    }
    else {
      FUN_00f19ce4("free 0x%x\n");
    }
  }
  return;
}
