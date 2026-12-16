// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_801029d8、FUN_80102430、FUN_8010dbc8，根据条件分支处理，返回处理结果。
// 名称：FUN_801037b4
// 地址：0x801037b4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800337b4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
bool FUN_801037b4(void)

{
  int iVar1;

  iVar1 = FUN_801029d8();
  if ((iVar1 != 0) ||
     (((*pcRam8003e360 == '\0' && (*pcRam8003e364 == '\0')) && ((*pbRam8003e368 & 2) != 0)))) {
    iVar1 = FUN_80102430();
    if (iVar1 == 1) {
      iVar1 = FUN_8010dbc8();
      return iVar1 == 0;
    }
    *puRam8003e36c = *puRam8003e36c | uRam8003e370;
  }
  return false;
}
