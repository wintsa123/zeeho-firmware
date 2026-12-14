// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_801029a4、FUN_80102df0、FUN_80102cd0，根据条件分支处理。
// 名称：FUN_80102e5c
// 地址：0x80102e5c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80032e5c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80102e5c(char param_1,undefined1 param_2)

{
  int iVar1;

  iVar1 = FUN_801029a4();
  if (iVar1 == 0) {
    if (param_1 == '\x01') {
      (*pcRam80207428)(4,1,param_2);
    }
  }
  else if (param_1 == '\0') {
    FUN_80102df0();
  }
  else {
    FUN_80102cd0();
  }
  return;
}
