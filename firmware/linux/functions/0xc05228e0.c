// 功能：遍历 tags 位图中置位的忙碌标签：用 _find_next_bit_le 扫描位图并对每个置位 tag 调用回调，支持跳过项与重试标志。
// 名称：bt_tags_for_each.part.0
// 地址：0xc05228e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void bt_tags_for_each_part_0(int param_1,int param_2,code *param_3,undefined4 param_4,char param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  uVar2 = *(uint *)(param_2 + 8);
  if (uVar2 != 0) {
    uVar4 = 0;
    do {
      while (iVar5 = *(int *)(param_2 + 0xc) + uVar4 * 8,
            *(int *)(*(int *)(param_2 + 0xc) + uVar4 * 8) != 0) {
        uVar2 = *(uint *)(param_2 + 4);
        iVar3 = 0;
        while( true ) {
          uVar1 = _find_next_bit_le(iVar5,*(undefined4 *)(iVar5 + 4),iVar3);
          iVar3 = (uVar4 << (uVar2 & 0xff)) + uVar1;
          if (*(uint *)(iVar5 + 4) <= uVar1) break;
          if (param_5 == '\0') {
            iVar3 = iVar3 + *(int *)(param_1 + 4);
          }
          (*param_3)(*(undefined4 *)(*(int *)(param_1 + 0x54) + iVar3 * 4),param_4,param_5);
          iVar3 = uVar1 + 1;
        }
        uVar4 = uVar4 + 1;
        uVar2 = *(uint *)(param_2 + 8);
        if (uVar2 <= uVar4) {
          return;
        }
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar2);
  }
  return;
}
