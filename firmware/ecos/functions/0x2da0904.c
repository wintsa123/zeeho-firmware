// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "spmp_hw_slice_count=%d. "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02da0904
// 地址：0x2da0904
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_ram_02da0904(void)

{
  bool bVar1;
  uint uVar2;
  undefined1 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;

  uVar2 = _DAT_ram_9c00d558;
  uVar4 = _DAT_ram_9c00d570 >> 6;
  uVar9 = _DAT_ram_9c00d000 & 1;
  uVar6 = _DAT_ram_9c00d0ac >> 8;
  uVar8 = _DAT_ram_9c00d904 & 1;
  uVar7 = _DAT_ram_9c00d04c & 1;
  uVar5 = _DAT_ram_9c00d04c >> 4;
  bVar1 = _DAT_ram_9c00d55c < _DAT_ram_9c00d558;
  if ((uVar4 != 0) && (uVar4 != 0xb)) {
    bVar1 = true;
  }
  if (uVar6 != 0) {
    bVar1 = true;
  }
  if (uVar9 != 0) {
    bVar1 = true;
  }
  if (uVar8 != 0) {
    bVar1 = true;
  }
  if (((uVar7 != 0) || (uVar5 != 1)) || (uVar3 = 0, bVar1)) {
    FUN_ram_02e6869e("spmp_hw_slice_count=%d.\n");
    FUN_ram_02e6869e("spmp_fw_slice_count=%d.\n",uVar2);
    FUN_ram_02e6869e("spmp_fsm=%d.\n",uVar4);
    FUN_ram_02e6869e("spmp_fsm=%d.\n",uVar4);
    FUN_ram_02e6869e("mfd_mp_fsm=%d.\n",uVar6);
    FUN_ram_02e6869e("slice_start=%d.\n",uVar9);
    FUN_ram_02e6869e("dpfu2_enable=%d.\n",uVar8);
    FUN_ram_02e6869e("mfd_mp_parser_start=%d.\n",uVar7);
    FUN_ram_02e6869e("mfd_lf264_pic_end=%d.\n",uVar5);
    uVar3 = 1;
  }
  return uVar3;
}
