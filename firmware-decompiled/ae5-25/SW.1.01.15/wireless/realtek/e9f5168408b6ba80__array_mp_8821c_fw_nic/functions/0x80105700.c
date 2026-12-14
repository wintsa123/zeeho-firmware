// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8010553c、FUN_80105468，根据条件分支处理，返回处理结果。
// 名称：FUN_80105700
// 地址：0x80105700
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80035700。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined1 FUN_80105700(char param_1,undefined1 param_2)

{
  uRam802042f5 = 0;
  (*pcRam802074d0)(0x1bf0,uRam8003e350,0);
  if (param_1 == '\0') {
    if (cRam802042f4 != '\0') {
      if (iRam80204058 == iRam802040ac) {
        FUN_8010553c(0,param_2);
        FUN_80105468(0);
        (*pcRam802074d0)(0x1bf0,uRam8003e350,1);
        uRam802042f5 = cRam8020835f == '\0';
      }
      if (iRam80204058 == iRam802040b0) {
        FUN_8010553c(1,param_2);
        FUN_80105468(1);
        (*pcRam802074d0)(0x1bf0,uRam8003e350,1);
        if (cRam8020835f == '\0') {
          uRam802042f5 = 1;
        }
        else {
          uRam802042f5 = 0;
        }
      }
    }
  }
  else {
    iRam802040ac = 0;
    iRam802040b0 = 0;
  }
  return uRam802042f5;
}
