// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8003638c、FUN_8010abac、FUN_8010cfe0，操作全局量 LAB_80036e50，根据条件分支处理，返回处理结果。
// 名称：FUN_80106db8
// 地址：0x80106db8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80036db8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_80106db8(byte param_1,undefined4 param_2)

{
  undefined4 uVar1;
  code *pcVar2;

  if ((byte)(param_1 - 0xe) < 4) {
    uVar1 = FUN_8003638c();
    return uVar1;
  }
  if (param_1 == 9) {
    pcVar2 = pcRam802075dc;
  }
  else if (param_1 < 10) {
    if (param_1 == 3) {
      uVar1 = (*pcRam802075d4)();
      return uVar1;
    }
    if (param_1 != 8) {
      if (param_1 == 2) {
        uVar1 = FUN_8010abac(param_2);
        return uVar1;
      }
      goto LAB_80036e50;
    }
    pcVar2 = pcRam802075d8;
  }
  else if (param_1 == 0xc) {
    pcVar2 = pcRam802075e4;
  }
  else if (param_1 < 0xd) {
    if (param_1 != 10) {
LAB_80036e50:
      *puRam8003e36c = *puRam8003e36c | uRam8003e354;
      return 0xff;
    }
    pcVar2 = pcRam802075e0;
  }
  else {
    if (param_1 != 0xd) {
      if (param_1 == 0x24) {
        uVar1 = FUN_8010cfe0(param_2);
        return uVar1;
      }
      goto LAB_80036e50;
    }
    pcVar2 = pcRam802075c8;
  }
  uVar1 = (*pcVar2)(param_2);
  return uVar1;
}
