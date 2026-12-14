// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80103008、FUN_801043d4、FUN_8010245c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_801044cc
// 地址：0x801044cc
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800344cc。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_801044cc(int param_1,undefined1 param_2)

{
  FUN_80103008(param_2);
  FUN_801043d4(bRam8020453c & 0x7f,param_2);
  if (((bRam8020453c & 0x7f) != 0) &&
     (FUN_8010245c(*(byte *)(param_1 + 1) & 0xf,*(undefined1 *)(param_1 + 2)),
     cRam802042fc == '\x03')) {
    if ((*pbRam8003e3d8 & 2) != 0) {
      *pbRam8003e3d8 = *pbRam8003e3d8 & 0xfd;
    }
  }
  return;
}
