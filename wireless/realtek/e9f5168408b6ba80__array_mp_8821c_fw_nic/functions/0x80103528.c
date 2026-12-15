// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80104540、FUN_80102394、FUN_8010c7c0，根据条件分支处理。
// 名称：FUN_80103528
// 地址：0x80103528
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80033528。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80103528(char param_1,undefined1 param_2)

{
  int iVar1;

  if ((param_1 != '\0') && (iVar1 = (*pcRam80207578)(uRam80207ee5), iVar1 == 1)) {
    bRam80204542 = bRam80204542 & 0xfb;
    (*pcRam80207278)(0xff,0xf,0x2b);
    FUN_80104540(param_2,2);
    iVar1 = (*pcRam80207430)(uRam802044a7,0,8,param_2);
    if (iVar1 == 1) {
      bRam80204542 = bRam80204542 | 1;
      FUN_80102394(1,6);
      FUN_8010c7c0(6);
    }
  }
  return;
}
