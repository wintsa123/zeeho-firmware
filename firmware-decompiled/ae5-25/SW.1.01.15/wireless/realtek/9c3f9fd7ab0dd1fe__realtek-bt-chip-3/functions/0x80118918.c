// 功能：功能未能确认。读取 0x801204f0 的字，写入 s0+0x28 指向的字，比较 v0 与 29，通过 0x80118a6c 的字面量 0x80051955 转交处理。
// 名称：FUN_80118918
// 地址：0x80118918
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80118918(int param_1,int param_2,uint param_3)

{
  undefined1 uVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  uint uStack_28;

  uVar3 = 0;
  while (uVar3 < param_3) {
    iVar4 = uVar3 * 4;
    uVar3 = uVar3 + 1 & 0xff;
    for (uVar7 = uVar3; uVar7 < param_3; uVar7 = uVar7 + 1 & 0xff) {
      if (*(char *)(param_2 + uVar7 * 4) == *(char *)(param_2 + iVar4)) {
        return 0x12;
      }
    }
  }
  uVar8 = 0x12;
  uStack_28 = 0;
  do {
    if (param_3 <= uStack_28) {
      return uVar8;
    }
    puVar9 = (undefined1 *)(param_2 + uStack_28 * 4);
    uVar1 = *puVar9;
    iVar4 = (*pcRam80118a6c)(uVar1);
    if (iVar4 == 0) {
      return 0x42;
    }
    if (param_1 == 0) {
      if ((*(byte *)(iVar4 + 0x1d) & 2) != 0) {
        pcVar6 = (code *)*puRam80118a90;
        goto LAB_80118a3e;
      }
LAB_80118a42:
      if ((*(byte *)(iRam80118a8c + 0x1e0) & 0x1f) <= uStack_28) {
        return 0;
      }
    }
    else {
      if ((*(byte *)(iVar4 + 0x1d) & 2) == 0) {
        sVar2 = *(short *)(puVar9 + 1);
        if ((*(short *)(iVar4 + 0x20) == 0x1d) && (0x7f < (ushort)(sVar2 - 1U))) {
          return uVar8;
        }
        if ((*(byte *)(iVar4 + 0x20) & 1) != 0) {
          iVar5 = (*pcRam80118a80)(iVar4);
          if (iVar5 == 0xff) {
            return 9;
          }
          (*pcRam80118a84)(iVar5,1,iVar4);
        }
        *(undefined1 *)(iVar4 + 0x1b) = 0;
        *(short *)(iVar4 + 0x22) = sVar2;
        *(undefined1 *)(iVar4 + 0x17) = puVar9[3];
        uVar3 = (*(code *)*puRam80118a70)();
        *(uint *)(iVar4 + 0x28) = uRam80118a74 & *(uint *)(iVar4 + 0x28) | (uVar3 & 0xfffffff) >> 1;
        *(byte *)(iVar4 + 0x1d) = *(byte *)(iVar4 + 0x1d) | 2;
        pcVar6 = pcRam80118a88;
LAB_80118a3e:
        (*pcVar6)(iVar4);
        goto LAB_80118a42;
      }
      uVar3 = (*(code *)*puRam80118a70)();
      *(uint *)(iVar4 + 0x28) = uRam80118a74 & *(uint *)(iVar4 + 0x28) | (uVar3 & 0xfffffff) >> 1;
      *(undefined1 *)(iVar4 + 0x1b) = 0;
      (*pcRam80118a7c)(5,0xfa,0x37a3,0xd3a,1,uRam80118a78,uVar1);
    }
    uVar8 = 0;
    uStack_28 = uStack_28 + 1 & 0xff;
  } while( true );
}
