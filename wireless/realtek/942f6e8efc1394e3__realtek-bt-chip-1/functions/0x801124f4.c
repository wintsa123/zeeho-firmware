// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_80112598、LAB_80112592，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_801124f4
// 地址：0x801124f4
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_801124f4(undefined4 *param_1)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  code *pcVar4;
  byte *pbVar5;
  uint uVar6;

  iVar1 = iRam801125b0;
  if (*(short *)(param_1 + 2) != 0x452) goto LAB_80112598;
  pbVar5 = (byte *)*param_1;
  bVar2 = *pbVar5;
  if (bVar2 == 0x11) {
    if ((ushort)pbVar5[2] != *(ushort *)(iRam801125c4 + 10)) goto LAB_80112598;
LAB_80112592:
    pcVar4 = pcRam801125c8;
  }
  else {
    if (0x11 < bVar2) {
      if (bVar2 == 0x13) {
        uVar6 = (uint)pbVar5[2];
        for (uVar3 = 0; uVar3 < uVar6; uVar3 = uVar3 + 1 & 0xff) {
          if ((ushort)((pbVar5[uVar6 * 2 + 2] & 0xf) << 8 | (ushort)pbVar5[uVar6 * 2 + 1]) ==
              *(ushort *)(iRam801125c4 + 10)) goto LAB_80112592;
        }
      }
      else if (bVar2 < 0x13) {
        if (*pcRam801125a8 == '\0') {
          (*pcRam801125ac)(1);
        }
      }
      else if (((bVar2 == 0x3e) && (pbVar5[2] == 2)) &&
              (bVar2 = (*pcRam801125b4)(*(undefined4 *)(iRam801125b0 + 4)), bVar2 < 3)) {
        (*pcRam801125b8)(*(undefined4 *)(iVar1 + 4),*param_1);
        return;
      }
      goto LAB_80112598;
    }
    if (bVar2 != 3) goto LAB_80112598;
    *puRam801125bc = 0;
    pcVar4 = pcRam801125c0;
  }
  (*pcVar4)();
LAB_80112598:
  (*pcRam801125cc)(param_1);
  return;
}
