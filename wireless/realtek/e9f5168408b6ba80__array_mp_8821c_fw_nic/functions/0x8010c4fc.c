// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8010c0a0，根据条件分支处理，返回处理结果。
// 名称：FUN_8010c4fc
// 地址：0x8010c4fc
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003c4fc。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_8010c4fc(undefined1 param_1)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;

  bVar3 = 0;
  if ((bRam802044d2 & 1) != 0) {
    bVar3 = bRam802044d2 >> 6 & 1;
  }
  if ((bRam8020837c & 1) != 0) {
    bVar3 = bRam8020837c >> 6 & 1;
  }
  iVar1 = FUN_8010c0a0();
  if ((iVar1 == 1) && (bVar3 == 0)) {
    if ((bRam802044d2 & 1) != 0) {
      (*pcRam80207428)(param_1,1,0);
    }
    uVar2 = 1;
    if ((bRam8020837c & 1) != 0) {
      (*pcRam80207428)(param_1,1,uRam8020837d);
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
