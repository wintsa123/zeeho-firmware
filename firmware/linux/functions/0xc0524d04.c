// 功能：释放块设备 dev_t 的核心逻辑：关闭本地 BH 后从 ext_devt_idr 中 idr_remove 动态设备号，并减少 nbdev 计数。
// 名称：blk_free_devt.part.0
// 地址：0xc0524d04
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_free_devt_part_0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;

  *(int *)(((uint)&uStack_8 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_8 & 0xffffe000) + 4) + 0x200;
  uStack_8 = param_4;
  idr_remove(&DAT_c0847f38,param_1 & 0xfffff);
  __local_bh_enable_ip(blk_free_devt_part_0,0x200);
  return;
}
