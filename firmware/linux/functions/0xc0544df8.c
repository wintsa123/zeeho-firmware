// 功能：从 sbitmap 分配一个空闲位：按 hint 偏移用 _find_next_zero_bit_le 查空位，_test_and_set_bit 原子占用并按 round_robin 更新下一提示，无空位返回 -1。
// 名称：sbitmap_get
// 地址：0xc0544df8
// 组件：Linux
// 反编译器：Ghidra 12.2

int sbitmap_get(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;

  uVar3 = *(uint *)(param_1 + 4);
  uVar5 = 0;
  uVar6 = param_2 >> (uVar3 & 0xff);
  if (*(int *)(param_1 + 8) != 0) {
    do {
      param_2 = param_2 & ~(-1 << (uVar3 & 0xff));
      iVar7 = *(int *)(param_1 + 0xc) + uVar6 * 8;
      uVar4 = *(uint *)(iVar7 + 4);
      uVar3 = param_2;
      do {
        while( true ) {
          uVar2 = _find_next_zero_bit_le(iVar7,uVar4,param_2,uVar4,param_4);
          uVar4 = *(uint *)(iVar7 + 4);
          if (uVar4 <= uVar2) break;
          iVar1 = _test_and_set_bit(uVar2,iVar7);
          param_2 = uVar2 + 1;
          if (iVar1 == 0) {
            if (uVar2 != 0xffffffff) {
              return (uVar6 << (*(uint *)(param_1 + 4) & 0xff)) + uVar2;
            }
            goto LAB_c0544e6e;
          }
          uVar4 = *(uint *)(iVar7 + 4);
          if (uVar4 - 1 <= param_2) {
            param_2 = 0;
          }
        }
        uVar2 = (uint)(param_2 != 0);
        if (uVar3 == 0) {
          uVar2 = 0;
        }
        uVar3 = uVar2 ^ 1 | param_3;
        param_2 = 0;
      } while (uVar3 == 0);
LAB_c0544e6e:
      uVar6 = uVar6 + 1;
      uVar3 = *(uint *)(param_1 + 4);
      uVar5 = uVar5 + 1;
      if (uVar6 < *(uint *)(param_1 + 8)) {
        param_2 = uVar6 << (uVar3 & 0xff);
      }
      else {
        param_2 = 0;
        uVar6 = param_2;
      }
    } while (uVar5 < *(uint *)(param_1 + 8));
  }
  return -1;
}
