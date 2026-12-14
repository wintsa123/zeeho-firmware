// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8010b260、FUN_8010b27c、FUN_8010b1c8、FUN_8010b1e4，根据条件分支处理。
// 名称：FUN_80032200
// 地址：0x80032200
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80102200。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80032200(undefined4 param_1)

{
  ushort uVar1;
  uint uVar2;

  (*pcRam80207250)(0x80207ee1,param_1,1);
  if ((bRam80207ee1 & 1) == 0) {
    if (cRam80207ee4 == '\0') {
      FUN_8010b260(0x10);
      FUN_8010b260(0x20);
      FUN_8010b260(0x30);
    }
    else {
      FUN_8010b260(0);
      FUN_8010b260(0x10);
      FUN_8010b260(0x20);
      FUN_8010b260(0x30);
      FUN_8010b27c(0);
    }
    FUN_8010b27c(0x10);
    FUN_8010b27c(0x20);
    FUN_8010b27c(0x30);
    uVar1 = uRam80207ee2;
    uVar2 = uRam8003e42c;
    cRam802083a1 = '\0';
    *puRam8003e408 = uRam80207ee2;
    *puRam8003e41c = uVar1;
    uVar2 = *puRam8003e424 | uVar2;
  }
  else {
    if (cRam802083a1 == '\0') {
      uRam80207ee2 = *puRam8003e408 & 0xfff;
    }
    cRam802083a1 = cRam802083a1 + '\x01';
    FUN_8010b1c8(0);
    FUN_8010b1c8(0x10);
    FUN_8010b1c8(0x20);
    FUN_8010b1c8(0x30);
    FUN_8010b1e4(0);
    FUN_8010b1e4(0x10);
    FUN_8010b1e4(0x20);
    FUN_8010b1e4(0x30);
    uVar2 = *puRam8003e424 & uRam8003e428;
  }
  *puRam8003e424 = uVar2;
  return;
}
