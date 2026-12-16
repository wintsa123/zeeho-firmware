// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6ac52、FUN_ram_02e6869e，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e61f78
// 地址：0x2e61f78
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e61f78(void)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int unaff_gp;

  pcVar2 = (char *)(unaff_gp + -0x1eb3c);
  iVar3 = 0;
  do {
    if (*pcVar2 == '\0') {
      iVar1 = unaff_gp + -0x26084;
    }
    else {
      iVar1 = unaff_gp + -0x26078;
    }
    iVar4 = iVar3 + 1;
    FUN_ram_02e6ac52(unaff_gp + -0x2606c,iVar3,pcVar2 + 2,(int)pcVar2[1],iVar1);
    pcVar2 = pcVar2 + 0x12;
    iVar3 = iVar4;
  } while (iVar4 != 0x27);
  FUN_ram_02e6869e(unaff_gp + -0x25fc0);
  return;
}
