// 功能：功能未能确认。读取 0x80120180 的字节，写入 a1+0x24 指向的字节，比较 v0 与 3075，通过 0x801178c8 的字面量 0x80116755 转交处理。
// 名称：FUN_80117764
// 地址：0x80117764
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4
FUN_80117764(ushort *param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined1 *param_6)

{
  byte bVar1;
  undefined1 uVar2;
  ushort uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;

  piVar4 = piRam801178d4;
  iVar5 = iRam801178bc;
  uVar3 = *param_1;
  if (uVar3 == 0xc03) {
    (*pcRam801178c8)();
    return 0;
  }
  if (0xc03 < uVar3) {
    if (uVar3 == 0x1005) {
      *(undefined1 *)(param_5 + 4) = *(undefined1 *)(iRam801178bc + 0xb6);
      uVar2 = *(undefined1 *)(iVar5 + 0xb7);
      *(undefined1 *)(param_5 + 8) = 0;
      *(undefined1 *)(param_5 + 10) = 0;
      *(undefined1 *)(param_5 + 5) = uVar2;
      *(undefined1 *)(param_5 + 6) = 0xff;
      *(undefined1 *)(param_5 + 7) = 5;
      *(undefined1 *)(param_5 + 9) = 0xb;
      *param_6 = 0xb;
      uVar6 = 0xb;
    }
    else if (uVar3 == 0x100e) {
      if (param_2 != 0) {
        return 1;
      }
      *(undefined1 *)(param_5 + 4) = 0;
      *param_6 = 5;
      uVar6 = 5;
    }
    else {
      if (uVar3 != 0x1002) {
        return 0;
      }
      (*pcRam801178b8)(param_5 + 4);
      *(byte *)(param_5 + 0x24) = *(byte *)(param_5 + 0x24) & 0xf7;
      bVar1 = *(byte *)(param_5 + 0x26);
      *(byte *)(param_5 + 0x26) = bVar1 & 0xf9;
      if ((*(byte *)(iRam801178bc + 0xd8) & 1) == 0) {
        *(byte *)(param_5 + 0x26) = bVar1 & 1;
        *(byte *)(param_5 + 0x27) = *(byte *)(param_5 + 0x27) & 0xf8;
        *(byte *)(param_5 + 0x2b) = *(byte *)(param_5 + 0x2b) & 0xfb;
      }
      if ((byte)(*pcRam801178c0 - 1U) < 2) {
        *(byte *)(param_5 + 4) = *(byte *)(param_5 + 4) & 0xee;
        *(byte *)(param_5 + 0xb) = *(byte *)(param_5 + 0xb) & 0x7f;
      }
      uVar6 = 0x44;
    }
    (*pcRam801178c4)(0xe,param_5,uVar6);
    return 1;
  }
  if (uVar3 != 0x404) {
    if (uVar3 == 0x408) {
      if (param_2 != 0) {
        return 0;
      }
      if (*pcRam801178cc == '\0') {
        return 0;
      }
      (*pcRam801178e4)();
      return 0;
    }
    if (uVar3 != 0x402) {
      return 0;
    }
  }
  if ((param_2 == 0) && (*pcRam801178cc != '\0')) {
    if (*pcRam801178d0 == '\0') {
      *pcRam801178cc = '\0';
      return 0;
    }
    if ((*piRam801178d4 == -1) &&
       (iVar5 = (*pcRam801178dc)(0,piRam801178d4,uRam801178d8,0,0), iVar5 == 0)) {
      (*pcRam801178e0)(*piVar4,2000);
      return 0;
    }
  }
  return 0;
}
