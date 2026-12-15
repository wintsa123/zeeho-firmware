// 功能：更新 attr。
// 名称：update_attr
// 地址：0xc055fe58
// 组件：Linux
// 反编译器：Ghidra 12.2

void update_attr(int param_1)

{
  undefined1 uVar1;
  short sVar2;
  uint uVar3;

  uVar3 = (uint)*(byte *)(param_1 + 0x179);
  uVar1 = build_attr(param_1,*(undefined1 *)(param_1 + 0xdf),(uVar3 & 7) >> 1,(uVar3 & 0x3f) >> 5,
                     (uVar3 & 0x1f) >> 4,
                     ((*(byte *)(param_1 + 0x178) & 0x1f) >> 4 ^
                     (uint)(*(byte *)(param_1 + 0x179) >> 6)) & 1,(uVar3 & 0xf) >> 3);
  *(undefined1 *)(param_1 + 0xdd) = uVar1;
  sVar2 = build_attr(param_1,*(undefined1 *)(param_1 + 0xdf),1,
                     (*(byte *)(param_1 + 0x179) & 0x3f) >> 5,0,
                     (*(byte *)(param_1 + 0x178) & 0x1f) >> 4,0);
  *(ushort *)(param_1 + 0x114) = sVar2 << 8 | 0x20;
  return;
}
