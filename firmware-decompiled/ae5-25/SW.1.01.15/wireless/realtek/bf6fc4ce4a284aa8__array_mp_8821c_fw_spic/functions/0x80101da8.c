// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80104b08，操作全局量 LAB_80031e36，根据条件分支处理。
// 名称：FUN_80101da8
// 地址：0x80101da8
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80031da8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80101da8(undefined4 param_1,char param_2)

{
  uint uVar1;
  uint uVar2;

  (*pcRam802074d0)(0x1080,uRam80037304,1);
  (*pcRam802074d0)(0,uRam80037290,1);
  uVar1 = FUN_80104b08(0xcb8,0xffffffff);
  if (param_2 == '\x01') {
    uVar1 = uVar1 | uRam8003730c;
    uVar2 = uRam80037310;
  }
  else if (param_2 == '\0') {
    uVar1 = uVar1 | uRam80037304;
    uVar2 = uRam80037308;
  }
  else {
    if (param_2 != '\x02') goto LAB_80031e36;
    uVar1 = uVar1 | uRam80037314;
    uVar2 = uRam80037318;
  }
  uVar1 = uVar1 & uVar2;
LAB_80031e36:
  (*pcRam802074d0)(0xcb8,0xffffffff,uVar1);
  return;
}
