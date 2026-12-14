// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_800464e0、FUN_80041364、FUN_800412c0，操作全局量 LAB_80056d12，根据条件分支处理。
// 名称：FUN_80056b60
// 地址：0x80056b60
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80056b60(byte *param_1)

{
  undefined4 uVar1;

  (*pcRam80200178)(0x802051ef,param_1,5);
  if ((*param_1 & 1) == 0) {
    FUN_800464e0();
    (*pcRam802006dc)(3);
    (*pcRam802006e0)(3);
    bRam80207075 = bRam80207075 & 0xf9;
    bRam802051f3 = bRam802051f3 & 0xbf;
  }
  else {
    uRam80207080 = *puRam802013d0;
    bRam802051f0 = param_1[1];
    uRam80207076 = 0;
    bRam80207075 = bRam80207075 & 0xf9;
    (*pcRam802006e0)(4);
    if ((bRam802051ef & 4) == 0) {
      FUN_800464e0();
    }
    else {
      uRam80207090 = 0;
      uRam8020708c = *puRam80201a00;
    }
    if ((bRam802051f1 & 4) != 0) {
      if ((bRam8020709c & 1) == 0) {
        bRam8020709c = bRam8020709c & 1 | 100;
      }
      else {
        bRam8020709c = bRam8020709c & 0xfe;
      }
    }
    *puRam80201440 = 6;
    *pbRam80201444 = *pbRam80201444 & 0xf8 | 5;
    uRam80207077 = 6;
  }
  bRam80207074 = bRam80207074 & 0xfe;
  bRam80207075 = bRam80207075 & 0xfe;
  (*pcRam802006d8)(5);
  if ((bRam802051f1 & 8) == 0) {
    if ((bRam802051b7 & 0x7f) != 0) goto LAB_80056d12;
    FUN_80041364(bRam8020520b & 7,0);
    uVar1 = 0;
  }
  else {
    FUN_80041364(bRam8020520b & 7,1);
    uVar1 = 1;
  }
  FUN_800412c0(bRam8020520b & 7,uVar1);
LAB_80056d12:
  (*pcRam8020021c)(bRam8020520b & 7,0);
  bRam8020709e = bRam8020709d >> 2;
  return;
}
