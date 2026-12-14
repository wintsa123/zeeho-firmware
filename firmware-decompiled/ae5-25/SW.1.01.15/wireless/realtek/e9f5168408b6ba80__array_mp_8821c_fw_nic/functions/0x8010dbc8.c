// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8010daa4、FUN_8010a7f0，根据条件分支处理，返回处理结果。
// 名称：FUN_8010dbc8
// 地址：0x8010dbc8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003dbc8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_8010dbc8(void)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = 0;
  if (cRam802084d1 != '\0') {
    iVar2 = FUN_8010daa4();
    uVar1 = 1;
    if (iVar2 == 0) {
      cRam802084d1 = '\0';
      FUN_8010a7f0(0x8003dc7d,0,200,1,1);
      uVar1 = 0;
    }
  }
  return uVar1;
}
