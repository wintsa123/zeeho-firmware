// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_800464e0、FUN_80041364、FUN_800412c0，操作全局量 LAB_80056d32，根据条件分支处理。
// 名称：FUN_80056b80
// 地址：0x80056b80
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80056b80(byte *param_1)

{
  undefined4 uVar1;

  (*pcRam80200178)(0x80205207,param_1,5);
  if ((*param_1 & 1) == 0) {
    FUN_800464e0();
    (*pcRam802006dc)(3);
    (*pcRam802006e0)(3);
    bRam8020708d = bRam8020708d & 0xf9;
    bRam8020520b = bRam8020520b & 0xbf;
  }
  else {
    uRam80207098 = *puRam802013d8;
    bRam80205208 = param_1[1];
    uRam8020708e = 0;
    bRam8020708d = bRam8020708d & 0xf9;
    (*pcRam802006e0)(4);
    if ((bRam80205207 & 4) == 0) {
      FUN_800464e0();
    }
    else {
      uRam802070a8 = 0;
      uRam802070a4 = *puRam80201a08;
    }
    if ((bRam80205209 & 4) != 0) {
      if ((bRam802070b4 & 1) == 0) {
        bRam802070b4 = bRam802070b4 & 1 | 100;
      }
      else {
        bRam802070b4 = bRam802070b4 & 0xfe;
      }
    }
    *puRam80201448 = 6;
    *pbRam8020144c = *pbRam8020144c & 0xf8 | 5;
    uRam8020708f = 6;
  }
  bRam8020708c = bRam8020708c & 0xfe;
  bRam8020708d = bRam8020708d & 0xfe;
  (*pcRam802006d8)(5);
  if ((bRam80205209 & 8) == 0) {
    if ((bRam802051cf & 0x7f) != 0) goto LAB_80056d32;
    FUN_80041364(bRam80205223 & 7,0);
    uVar1 = 0;
  }
  else {
    FUN_80041364(bRam80205223 & 7,1);
    uVar1 = 1;
  }
  FUN_800412c0(bRam80205223 & 7,uVar1);
LAB_80056d32:
  (*pcRam8020021c)(bRam80205223 & 7,0);
  bRam802070b6 = bRam802070b5 >> 2;
  return;
}
