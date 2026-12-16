// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e19d52、FUN_ram_02e6c11e、FUN_ram_02e19864、FUN_ram_02e19ffa，使用字符串 "{HEAD"，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e1a2c2
// 地址：0x2e1a2c2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e1a2c2(undefined4 param_1)

{
  char *pcVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_gp;

  pcVar1 = *(char **)(unaff_gp + 0x1ff50);
  if (((*pcVar1 == -0x11) && (pcVar1[1] == -0x45)) && (pcVar1[2] == -0x41)) {
    pcVar1 = pcVar1 + 3;
  }
  do {
    do {
      pcVar2 = pcVar1;
      iVar4 = (int)*pcVar2;
      pcVar1 = pcVar2 + 1;
    } while ((iVar4 - 9U & 0xff) < 5);
  } while (iVar4 == 0x20);
  if (iVar4 == 0x5b) {
    uVar3 = FUN_ram_02e19d52(param_1);
  }
  else if ((iVar4 == 0x7b) && (iVar4 = FUN_ram_02e6c11e(pcVar2,"{HEAD",5), iVar4 != 0)) {
    uVar3 = FUN_ram_02e19864(param_1);
  }
  else {
    iVar4 = FUN_ram_02e6c11e(pcVar2,"{HEAD",5);
    if (iVar4 == 0) {
      uVar3 = FUN_ram_02e19ffa(param_1);
    }
    else {
      uVar3 = 0xffffffff;
    }
  }
  return uVar3;
}
