// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8010dacc、FUN_8010dc08、FUN_8010daa4、FUN_8010a7f0，操作全局量 LAB_8003dd34，根据条件分支处理。
// 名称：FUN_8010dc7c
// 地址：0x8010dc7c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003dc7c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010dc7c(void)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  bVar1 = bRam802084d1;
  if ((bRam80207cf2 & 1) == 0) {
    return;
  }
  if (bRam802084d1 == 0) {
    iVar2 = FUN_8010dacc();
    if (iVar2 == 0) {
      bRam802084d2 = bRam802084d2 + 1;
      if (5 < bRam802084d2) {
        FUN_8010dc08(1);
        uVar4 = 1;
        uVar3 = 200;
        goto LAB_8003dd34;
      }
    }
    else {
      bRam802084d2 = bVar1;
    }
  }
  iVar2 = FUN_8010daa4();
  if (iVar2 == 0) {
    bRam802084d1 = 0;
  }
  else {
    bRam802084d1 = bRam802084d1 + 1;
    if (10 < bRam802084d1) {
      FUN_8010dc08(3);
    }
  }
  if (bRam802084d1 == 0) {
    uVar4 = 1;
    uVar3 = 200;
  }
  else {
    uVar3 = 1;
    uVar4 = 0;
  }
LAB_8003dd34:
  FUN_8010a7f0(0x8003dc7d,0,uVar3,1,uVar4);
  return;
}
