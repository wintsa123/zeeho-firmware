// 功能：读取记录偏移 2 的半字并分派 0x329、0x32a、0x32d、0x32e 等分支，未提前返回的记录交给 0x80114688 的回调。
// 名称：FUN_801145ac
// 地址：0x801145ac
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

// 条件满足时沿用 0x801145b4 的栈帧和返回段。
void FUN_801145ac(int *param_1)

{
  ushort uVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  ushort auStack_20 [4];
  uint uStack_18;

  iVar4 = iRam80114694;
  uVar3 = uRam80114690;
  uVar1 = *(ushort *)(param_1 + 2);
  if (uVar1 == 0x32b) {
    return;
  }
  if (uVar1 < 0x32c) {
    if (uVar1 == 0x329) {
      uStack_18 = (uint)*(byte *)(param_1 + 1);
      iVar4 = *param_1;
      iVar5 = (*pcRam8011468c)((char)iVar4,uStack_18,auStack_20);
      if (iVar5 != 0) {
        return;
      }
      iVar5 = iRam8011469c + (uint)auStack_20[0] * 700;
      if ((*(char *)(iVar5 + 0xb2) == '\x0f') && (*(char *)(iVar5 + 0xd0) == '\x01')) {
        if (((int)(uint)*puRam801146a0 >> (auStack_20[0] & 0x1f) & 1U) != 0) {
          return;
        }
        iVar4 = (*pcRam801146a4)((char)iVar4,uStack_18);
        *(byte *)(iRam801146a8 + iVar4) = *(byte *)(iRam801146a8 + iVar4) & 0xbf;
      }
    }
    else if (uVar1 == 0x32a) {
      iVar5 = *param_1;
      bVar2 = *(byte *)(iVar5 + 4) >> 1;
      if (bVar2 == 0x17) {
        if (*(char *)(iVar5 + 5) == '\x03') {
          *(undefined1 *)(iVar5 + 5) = 2;
        }
      }
      else if (bVar2 == 0x3c) {
        *(undefined1 *)(iRam80114694 + 0x42) = 1;
        *(undefined2 *)(iVar4 + 0x1c) = 0;
        (*pcRam80114698)(0x27,uVar3);
      }
    }
  }
  else {
    if (uVar1 == 0x32d) {
      return;
    }
    if ((uVar1 == 0x32e) &&
       (iVar4 = (*pcRam8011468c)(*(undefined1 *)(*param_1 + 0x19),*(undefined1 *)(*param_1 + 0x1a),
                                 auStack_20), iVar4 != 0)) {
      return;
    }
  }
  (*pcRam80114688)(param_1);
  return;
}
