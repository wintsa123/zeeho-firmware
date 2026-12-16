// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80041364、FUN_800412c0、FUN_800427ec、FUN_8004b77c、FUN_800417f8，根据条件分支处理。
// 名称：FUN_800442c4
// 地址：0x800442c4
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800442c4(char param_1,undefined1 param_2)

{
  int iVar1;

  if (param_1 == '\0') {
    FUN_80041364(param_2,0);
    FUN_800412c0(param_2,0);
    *puRam802017f0 = 0;
    *puRam802017f4 = 2;
    if ((cRam80206e33 != '\0') && (bRam80206d97 == 0xc)) {
      FUN_800427ec(0,0);
    }
    iVar1 = (*pcRam80200488)(uRam802051d4);
    if (iVar1 == 0) {
      if ((bRam80206d97 & 4) == 0) {
        FUN_8004b77c();
      }
      FUN_800417f8(param_2);
      bRam80206d95 = bRam80206d95 & 0xfc;
    }
    else {
      FUN_80043ac0(0xc,1,param_2);
    }
    bRam80206d94 = bRam80206d94 & 0xfb;
    FUN_800405bc(0);
  }
  else if (param_1 == '\x01') {
    FUN_8004421c(param_2);
    uRam80206e38 = *puRam802014b8;
    uRam80206e3c = *puRam802014c8;
    uRam80206e40 = *puRam802014bc;
    uRam80206e44 = *puRam802014cc;
    uRam80206e48 = *puRam8020159c;
  }
  return;
}
