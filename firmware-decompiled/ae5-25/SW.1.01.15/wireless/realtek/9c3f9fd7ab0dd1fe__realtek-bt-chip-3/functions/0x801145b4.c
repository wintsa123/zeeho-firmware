// 功能：功能未能确认。向 0x8012de42 写入字节，向 0x8012de1c 写入半字，比较 v0 与 812，通过 0x8011468c 的字面量 0x80070191 转交处理。
// 名称：FUN_801145b4
// 地址：0x801145b4
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_801145b4(int *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  uint in_v0;
  int iVar3;
  int iVar4;
  ushort auStack_20 [4];
  uint uStack_18;

  iVar3 = iRam80114694;
  uVar2 = uRam80114690;
  if (in_v0 < 0x32c) {
    if (in_v0 == 0x329) {
      uStack_18 = (uint)*(byte *)(param_1 + 1);
      iVar3 = *param_1;
      iVar4 = (*pcRam8011468c)((char)iVar3,uStack_18,auStack_20);
      if (iVar4 != 0) {
        return;
      }
      iVar4 = iRam8011469c + (uint)auStack_20[0] * 700;
      if ((*(char *)(iVar4 + 0xb2) == '\x0f') && (*(char *)(iVar4 + 0xd0) == '\x01')) {
        if (((int)(uint)*puRam801146a0 >> (auStack_20[0] & 0x1f) & 1U) != 0) {
          return;
        }
        iVar3 = (*pcRam801146a4)((char)iVar3,uStack_18);
        *(byte *)(iRam801146a8 + iVar3) = *(byte *)(iRam801146a8 + iVar3) & 0xbf;
      }
    }
    else if (in_v0 == 0x32a) {
      iVar4 = *param_1;
      bVar1 = *(byte *)(iVar4 + 4) >> 1;
      if (bVar1 == 0x17) {
        if (*(char *)(iVar4 + 5) == '\x03') {
          *(undefined1 *)(iVar4 + 5) = 2;
        }
      }
      else if (bVar1 == 0x3c) {
        *(undefined1 *)(iRam80114694 + 0x42) = 1;
        *(undefined2 *)(iVar3 + 0x1c) = 0;
        (*pcRam80114698)(0x27,uVar2);
      }
    }
  }
  else {
    if (in_v0 == 0x32d) {
      return;
    }
    if ((in_v0 == 0x32e) &&
       (iVar3 = (*pcRam8011468c)(*(undefined1 *)(*param_1 + 0x19),*(undefined1 *)(*param_1 + 0x1a),
                                 auStack_20), iVar3 != 0)) {
      return;
    }
  }
  (*pcRam80114688)(param_1);
  return;
}
