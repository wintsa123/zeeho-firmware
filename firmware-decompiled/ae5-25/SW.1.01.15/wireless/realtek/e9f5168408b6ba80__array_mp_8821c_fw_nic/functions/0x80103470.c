// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80104540、FUN_80102394、FUN_8010c030、FUN_8010bffc、FUN_8010c7c0，根据条件分支处理。
// 名称：FUN_80103470
// 地址：0x80103470
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80033470。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80103470(undefined1 param_1)

{
  undefined1 uVar1;
  uint uVar2;

  if ((bRam80204542 & 4) == 0) {
    FUN_80104540(param_1,3);
    FUN_80102394(1,4);
  }
  else {
    FUN_80104540(param_1,0);
    FUN_80102394(1,0xc);
    uVar1 = uRam8020837e;
    uVar2 = FUN_8010c030(uRam8020837e);
    FUN_8010bffc(uVar1,uVar2 & 0x7f);
    uVar1 = uRam8020837e;
    uVar2 = FUN_8010c030(uRam8020837e);
    FUN_8010bffc(uVar1,uVar2 & 0xdf);
    FUN_8010c7c0(0xc);
  }
  (*pcRam80207278)(0xff,0,0);
  return;
}
