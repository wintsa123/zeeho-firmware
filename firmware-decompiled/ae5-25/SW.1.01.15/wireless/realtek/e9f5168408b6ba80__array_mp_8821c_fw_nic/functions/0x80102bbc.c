// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_801029a4、FUN_8010b1c8、FUN_8010b27c、FUN_8010b260、FUN_8010b1a0，根据条件分支处理。
// 名称：FUN_80102bbc
// 地址：0x80102bbc
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80032bbc。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80102bbc(undefined1 param_1)

{
  byte bVar1;
  int iVar2;

  if ((bRam80207db0 & 4) != 0) {
    bVar1 = cRam80207db2 * cRam80207db1;
    bRam80207db8 = bVar1;
    iVar2 = FUN_801029a4();
    if (iVar2 == 0) {
      bRam80207db9 = 1;
    }
    else {
      bRam80207db9 = bVar1;
    }
    bVar1 = bRam80207db9;
    if (bRam80207db9 < 2) {
      if (bRam80207db9 == 1) {
        FUN_8010b1c8(param_1);
      }
      else {
        iVar2 = FUN_801029a4();
        if (iVar2 != 0) {
          FUN_8010b27c(param_1);
          FUN_8010b260(param_1);
        }
      }
    }
    else {
      iVar2 = FUN_801029a4();
      if (iVar2 != 0) {
        FUN_8010b27c(param_1);
        FUN_8010b260(param_1);
      }
      FUN_8010b1a0(param_1);
      FUN_8010b4dc(param_1,bVar1);
    }
  }
  return;
}
