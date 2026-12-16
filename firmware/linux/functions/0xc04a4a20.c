// 功能：设置 close_on_exec。
// 名称：set_close_on_exec
// 地址：0xc04a4a20
// 组件：Linux
// 反编译器：Ghidra 12.2

void set_close_on_exec(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char in_CY;
  undefined1 auStack_88 [128];

  uVar1 = param_1 + 0x1f & (int)param_1 >> 0x20;
  if (in_CY == '\0') {
    uVar1 = param_1;
  }
  iVar3 = *(int *)(*(int *)(*(int *)(*(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc) +
                                    0x330) + 0x10) + 8);
  iVar2 = (int)uVar1 >> 5;
  if (param_2 == 0) {
    uVar1 = param_1 & 0x1f;
    if ((int)((*(uint *)(iVar3 + iVar2 * 4) >> uVar1) << 0x1f) < 0) {
      if (-1 < (int)-param_1) {
        uVar1 = -(-param_1 & 0x1f);
      }
      *(uint *)(iVar3 + iVar2 * 4) = *(uint *)(iVar3 + iVar2 * 4) & ~(1 << (uVar1 & 0xff));
      return;
    }
  }
  else {
    uVar1 = param_1 & 0x1f;
    if (-1 < (int)-param_1) {
      uVar1 = -(-param_1 & 0x1f);
    }
    *(uint *)(iVar3 + iVar2 * 4) = *(uint *)(iVar3 + iVar2 * 4) | 1 << (uVar1 & 0xff);
  }
  return;
}
