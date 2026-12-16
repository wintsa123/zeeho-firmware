// 功能：判断页上给定字节区间内的缓冲是否全部就绪：要求页带 buffer_head 链(否则按页标志返回)，计算 [offset, offset+min(count,PAGE_SIZE-offset)) 区间，遍历 buffer 链只看与该区间重叠的缓冲，检查范围边界对齐，并在重叠缓冲未置 BH_Uptodate 时返回 0，全部已就绪返回 1(无缓冲时返回从页标志取出的状态位)。
// 名称：block_is_partially_uptodate
// 地址：0xc04afa44
// 组件：Linux
// 反编译器：Ghidra 12.2

uint block_is_partially_uptodate(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  bool bVar8;
  bool bVar9;

  uVar1 = (*param_1 & 0xfff) >> 0xb;
  if ((int)(*param_1 << 0x14) < 0) {
    if ((~(*param_1 >> 0xb) & 1) != 0) {
                    /* WARNING: Subroutine does not return */
      set_bh_page_part_0(uVar1);
    }
    puVar7 = (uint *)param_1[7];
    uVar5 = 0x1000 - param_2;
    if (param_3 < uVar5) {
      uVar5 = param_3;
    }
    uVar5 = param_2 + uVar5;
    uVar6 = puVar7[6];
    if ((param_2 < uVar6) && (0x1000 - uVar6 < uVar5)) {
      return 0;
    }
    puVar2 = puVar7;
    uVar3 = 0;
    do {
      uVar4 = uVar3 + uVar6;
      bVar9 = param_2 <= uVar4;
      bVar8 = uVar4 == param_2;
      if (bVar9 && !bVar8) {
        bVar9 = uVar3 <= uVar5;
        bVar8 = uVar5 == uVar3;
      }
      if ((bVar9 && !bVar8) && (((*puVar2 & 1) == 0 || (uVar5 <= uVar4)))) {
        return *puVar2 & 1;
      }
      puVar2 = (uint *)puVar2[1];
      uVar3 = uVar4;
    } while (puVar7 != puVar2);
  }
  return uVar1;
}
