// 功能：功能未能确认；可见将 0xffff 写入 iVar2 偏移 0x1a 处的操作。
// 名称：FUN_80113b20
// 地址：0x80113b20
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2

void FUN_80113b20(void)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_20 [4];
  bool local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_18;

  uVar1 = (*DAT_80113bc0)();
  local_1c = false;
  if ((uVar1 & 1) != 0) {
    local_1c = *(int *)(DAT_80113bc4 + 4) != 0;
    if (local_1c) {
      *(undefined2 *)(DAT_80113bc4 + 6) = *(undefined2 *)(DAT_80113bc4 + 4);
    }
    *(undefined2 *)(DAT_80113bc4 + 4) = 0;
  }
  local_18 = (*DAT_80113bc8)(uVar1);
  iVar2 = DAT_80113bc4;
  local_1b = (uVar1 & 4) != 0;
  if ((bool)local_1b) {
    *(undefined1 *)(DAT_80113bc4 + 0x41) = 0;
    *(undefined2 *)(iVar2 + 0x1a) = 0xffff;
  }
  iVar2 = DAT_80113bc4;
  local_1a = (uVar1 & 8) != 0;
  if ((bool)local_1a) {
    *(undefined1 *)(DAT_80113bc4 + 0x42) = 0;
    *(undefined2 *)(iVar2 + 0x1c) = 0xffff;
  }
  (*DAT_80113bcc)(auStack_20);
  iVar2 = (*DAT_80113bd0)(auStack_20);
  (*DAT_80113bd4)(auStack_20);
  if (iVar2 != 0) {
    (*DAT_80113bd8)(0x27,iVar2);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
