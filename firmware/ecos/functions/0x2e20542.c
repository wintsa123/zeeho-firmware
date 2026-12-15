// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02e46ab6、FUN_ram_02d1b5ec、FUN_ram_02e6869e，使用字符串 "%s Warning! NULL access! "，并访问全局量 LAB_ram_02e20576，根据条件分支处理。
// 名称：FUN_ram_02e20542
// 地址：0x2e20542
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e20542(int *param_1,int param_2,int param_3)

{
  char *pcVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;

  if (((param_1 == (int *)0x0) || (param_2 == 0)) || (param_3 == 0)) {
    pcVar1 = "%s Warning! NULL access!\n";
  }
  else {
    piVar4 = (int *)*param_1;
    if (piVar4 != (int *)0x0) {
      piVar3 = piVar4;
      do {
        if (*piVar3 == param_3) {
          if (piVar4 != piVar3) goto LAB_ram_02e20576;
          *param_1 = piVar3[1];
          goto LAB_ram_02e205a6;
        }
        piVar3 = (int *)piVar3[1];
      } while (piVar3 != (int *)0x0);
    }
    pcVar1 = "%s Warning! Can\'t find address in section table!\n";
  }
  goto LAB_ram_02e20598;
  while (piVar4 = piVar2, piVar2 != (int *)0x0) {
LAB_ram_02e20576:
    piVar2 = (int *)piVar4[1];
    if (piVar2 == piVar3) {
      piVar4[1] = piVar3[1];
LAB_ram_02e205a6:
      FUN_ram_02e46ab6(param_2);
      FUN_ram_02d1b5ec(param_3);
      return;
    }
  }
  pcVar1 = "%s Warning! Can\'t remove section in section table!\n";
LAB_ram_02e20598:
  FUN_ram_02e6869e(pcVar1,"xMPFreeSection");
  return;
}
