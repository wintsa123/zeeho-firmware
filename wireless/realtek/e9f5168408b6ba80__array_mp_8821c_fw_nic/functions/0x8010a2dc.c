// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8010a2ac，操作全局量 LAB_8003a376、LAB_8003a346，根据条件分支处理。
// 名称：FUN_8010a2dc
// 地址：0x8010a2dc
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003a2dc。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010a2dc(char param_1,byte param_2,byte param_3)

{
  byte bVar1;

  bVar1 = bRam80206907;
  if ((param_3 == 0x53) || (bVar1 = param_2, param_1 == '\0')) {
    *pbRam8003e34c = bRam80206906 | bVar1;
    goto LAB_8003a376;
  }
  if (param_3 == 0x47) {
LAB_8003a346:
    param_2 = bRam80206906 | param_2;
  }
  else {
    if (param_3 < 0x48) {
      if ((param_3 != 0x17) && (param_3 != 0x44)) {
        bVar1 = param_3 ^ 1;
        goto LAB_8003a344;
      }
      goto LAB_8003a346;
    }
    if (param_3 == 0x4c) goto LAB_8003a346;
    if (param_3 < 0x4d) {
      bVar1 = param_3 ^ 0x49;
    }
    else {
      if (param_3 == 0x4e) goto LAB_8003a346;
      bVar1 = param_3 ^ 0x51;
    }
LAB_8003a344:
    if (bVar1 == 0) goto LAB_8003a346;
    FUN_8010a2ac();
    param_2 = bRam80206906 | bRam80206907;
  }
  *pbRam8003e34c = param_2;
LAB_8003a376:
  bRam802042fa = param_3;
  *pbRam8003e868 = param_3;
  return;
}
