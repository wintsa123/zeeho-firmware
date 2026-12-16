// 功能：遍历单个 hctx 中忙碌的 tag：用 _find_next_bit_le 扫描位图，对置位 tag 调用回调函数，供请求超时/统计扫描使用。
// 名称：bt_for_each
// 地址：0xc0522a04
// 组件：Linux
// 反编译器：Ghidra 12.2

void bt_for_each(int param_1,int param_2,code *param_3,undefined4 param_4,char param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;

  uVar2 = *(uint *)(param_2 + 8);
  if (uVar2 != 0) {
    uVar6 = 0;
    do {
      iVar4 = *(int *)(param_2 + 0xc) + uVar6 * 8;
      if (*(int *)(*(int *)(param_2 + 0xc) + uVar6 * 8) != 0) {
        uVar5 = *(uint *)(param_2 + 4);
        uVar2 = *(uint *)(iVar4 + 4);
        iVar3 = 0;
        while( true ) {
          uVar1 = _find_next_bit_le(iVar4,uVar2,iVar3);
          uVar2 = *(uint *)(iVar4 + 4);
          iVar3 = (uVar6 << (uVar5 & 0xff)) + uVar1;
          if (uVar2 <= uVar1) break;
          if (param_5 == '\0') {
            iVar3 = iVar3 + *(int *)(*(int *)(param_1 + 0x54) + 4);
          }
          iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0x54) + 0x54) + iVar3 * 4);
          if (*(int *)(iVar3 + 0x18) == *(int *)(param_1 + 0x2c)) {
            (*param_3)(param_1,iVar3,param_4,param_5);
            uVar2 = *(uint *)(iVar4 + 4);
          }
          iVar3 = uVar1 + 1;
        }
        uVar2 = *(uint *)(param_2 + 8);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar2);
  }
  return;
}
