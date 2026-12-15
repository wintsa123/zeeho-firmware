// 功能：清除 radix 树节点某层的 tag 并向上判断祖先是否仍被标记
// 名称：node_tag_clear
// 地址：0xc05318c0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05318d6) */

void node_tag_clear(uint *param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;

  if (param_2 == 0) {
LAB_c053194e:
    uVar1 = 1 << (param_3 + 0x1aU & 0xff);
    if ((*param_1 & uVar1) != 0) {
      *param_1 = *param_1 & ~uVar1;
    }
    return;
  }
  iVar3 = (param_3 + 0x23) * 8;
  iVar2 = iVar3 + ((int)(param_4 + 0x1f & (int)param_4 >> 0x20) >> 5) * 4;
  puVar4 = (uint *)(param_2 + iVar2);
  if ((int)((*(uint *)(param_2 + iVar2) >> (param_4 & 0x1f)) << 0x1f) < 0) {
    do {
      uVar1 = param_4 & 0x1f;
      if (-1 < (int)-param_4) {
        uVar1 = -(-param_4 & 0x1f);
      }
      *puVar4 = *puVar4 & ~(1 << (uVar1 & 0xff));
      if (*(int *)(param_2 + (param_3 + 0x23) * 8) != 0) {
        return;
      }
      if (*(int *)(param_2 + param_3 * 8 + 0x11c) != 0) {
        return;
      }
      param_4 = (uint)*(byte *)(param_2 + 1);
      param_2 = *(int *)(param_2 + 8);
      if (param_2 == 0) goto LAB_c053194e;
      iVar2 = iVar3 + ((int)param_4 >> 5) * 4;
      puVar4 = (uint *)(param_2 + iVar2);
    } while ((int)((*(uint *)(param_2 + iVar2) >> (param_4 & 0x1f)) << 0x1f) < 0);
  }
  return;
}
