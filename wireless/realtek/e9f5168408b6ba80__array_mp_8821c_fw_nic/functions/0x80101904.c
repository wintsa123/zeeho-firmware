// 功能：根据 0x80207ee4 从五个索引分支选取配置参数，更新位图并设置 0x80204d30 的位 1。
// 名称：FUN_80101904
// 地址：0x80101904
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80031904。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80101904(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  (*pcRam80207250)(0x80207ee4,param_1,7);
  switch(bRam80207ee4) {
  case 0:
    uVar2 = 0;
    break;
  case 1:
    uVar2 = 1;
    break;
  case 2:
    uVar2 = 2;
    break;
  case 3:
    uVar2 = 3;
    break;
  case 4:
    uVar2 = 4;
    break;
  default:
    goto LAB_80031950;
  }
  FUN_80108880(uVar2);
LAB_80031950:
  if (((int)(bRam80204d30 >> 2 & 0x1f) >> (bRam80207ee4 & 0x1f) & 1U) == 0) {
    bRam80204d31 = 0xff;
  }
  else {
    bRam80204d31 = bRam80207ee4;
  }
  if ((bRam80204d30 & 2) != 0) {
    bRam80204d30 = bRam80204d30 & 0xfd;
    iVar1 = FUN_8010a4fc();
    if (iRam80207ddc != iVar1) {
      FUN_8010a580(iVar1);
    }
    bRam80204d30 = bRam80204d30 | 2;
  }
  return;
}
