// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80109e80、FUN_80035308，操作全局量 LAB_801054da、LAB_80105556，根据条件分支处理。
// 名称：FUN_80035368
// 地址：0x80035368
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80105368。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80035368(uint param_1,uint param_2)

{
  undefined4 uVar1;

  param_2 = param_2 & 0xff;
  param_1 = param_1 & 0xff;
  if (cRam80208360 == '\0') {
    (*pcRam802074d0)(0x1b00,0xffffffff,param_1 << 1 | uRam8003e498);
    (*pcRam802074d0)(0x1bcc,0xffffffff,9);
    (*pcRam802074d0)(0x1b20,uRam8003e4c8,0);
    if (cRam80204054 == '\0') {
      (*pcRam802074d0)(0x1b28,uRam8003e4c8,0);
      uVar1 = uRam8003e4d4;
      FUN_80109e80(0,0x56,uRam8003e4d4,uRam8003e568 & (param_2 << 5 | uRam8003e564));
      FUN_80109e80(0,0x8f,uVar1,uRam8003e508);
      uVar1 = 0xef;
      goto LAB_801054da;
    }
    if (cRam80204054 != '\x01') goto LAB_80105556;
    (*pcRam802074d0)(0x1b28,uRam8003e4c8,0);
    uVar1 = uRam8003e4d4;
    FUN_80109e80(0,0x56,uRam8003e4d4,uRam8003e56c & (param_2 << 5 | uRam8003e564));
    FUN_80109e80(0,0x8f,uVar1,uRam8003e508);
    FUN_80035308(0,0xef,0x10,1);
    uVar1 = 1;
  }
  else {
    (*pcRam802074d0)(0x1b00,0xffffffff,param_1 << 1 | uRam8003e498);
    (*pcRam802074d0)(0x1bcc,0xffffffff,0x1b);
    (*pcRam802074d0)(0x1b20,uRam8003e4c8,0);
    (*pcRam802074d0)(0x1b28,uRam8003e4c8,0x80);
    uVar1 = uRam8003e4d4;
    FUN_80109e80(param_1,0x78,uRam8003e4d4,uRam8003e4f8 & (param_2 << 0xe | uRam8003e560));
    FUN_80109e80(param_1,0x5c,uVar1,0x5320);
    FUN_80109e80(param_1,0x8f,uVar1,uRam8003e4fc);
    uVar1 = 0xee;
LAB_801054da:
    FUN_80035308(0,uVar1,0x10,1);
    uVar1 = 0;
  }
  FUN_80109e80(0,0x33,8,uVar1);
LAB_80105556:
  FUN_80109e80(param_1,0x33,7,param_2);
  return;
}
