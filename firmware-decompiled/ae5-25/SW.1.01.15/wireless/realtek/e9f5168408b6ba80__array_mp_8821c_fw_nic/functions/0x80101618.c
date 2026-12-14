// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80109d08，操作全局量 LAB_800316a6，根据条件分支处理。
// 名称：FUN_80101618
// 地址：0x80101618
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80031618。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80101618(undefined4 param_1,char param_2)

{
  uint uVar1;
  uint uVar2;

  (*pcRam802074d0)(0x1080,uRam8003e350,1);
  (*pcRam802074d0)(0,uRam8003e45c,1);
  uVar1 = FUN_80109d08(0xcb8,0xffffffff);
  if (param_2 == '\x01') {
    uVar1 = uVar1 | uRam8003e624;
    uVar2 = uRam8003e628;
  }
  else if (param_2 == '\0') {
    uVar1 = uVar1 | uRam8003e350;
    uVar2 = uRam8003e620;
  }
  else {
    if (param_2 != '\x02') goto LAB_800316a6;
    uVar1 = uVar1 | uRam8003e62c;
    uVar2 = uRam8003e630;
  }
  uVar1 = uVar1 & uVar2;
LAB_800316a6:
  (*pcRam802074d0)(0xcb8,0xffffffff,uVar1);
  return;
}
