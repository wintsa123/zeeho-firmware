// 功能：取得 bio 的物理段数量：若 bio 处于克隆状态直接返回缓存的 bi_phys_segments，否则先调用 blk_recount_segments 重新统计再返回。
// 名称：bio_phys_segments
// 地址：0xc0516c18
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 bio_phys_segments(undefined4 param_1,int param_2)

{
  if ((int)((uint)*(ushort *)(param_2 + 0x10) << 0x1e) < 0) {
    return *(undefined4 *)(param_2 + 0x30);
  }
  blk_recount_segments();
  return *(undefined4 *)(param_2 + 0x30);
}
