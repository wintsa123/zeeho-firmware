// 功能：功能未能确认。读取 0x801206d4 的字，写入 a3+0x0 指向的字节，按比较结果决定是否转到 0x80119388，在 0x8011935a 经 v0 转交处理。
// 名称：FUN_80119340
// 地址：0x80119340
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80119340(int param_1,undefined4 param_2,undefined1 *param_3,char *param_4)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;

  pcVar2 = pcRam801193c0;
  puVar1 = puRam801193bc;
  iVar4 = (*(code *)*puRam801193bc)(*pcRam801193c0,0);
  iVar5 = (*(code *)*puVar1)(*pcVar2 - *(char *)(iRam801193c4 + 0x12) * *pcRam801193c8,0);
  if (param_1 <= iVar4) {
    param_1 = iVar4;
  }
  if ((char)param_1 < iVar5) {
    iVar5 = param_1;
  }
  *param_4 = (char)iVar5;
  uVar3 = (*(code *)*puRam801193cc)((int)(char)iVar5,0);
  *param_3 = uVar3;
  return 1;
}
