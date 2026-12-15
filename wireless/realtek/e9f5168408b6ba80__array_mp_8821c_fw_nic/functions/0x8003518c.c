// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80109e34、FUN_80034e3c、FUN_80109e80，根据条件分支处理。
// 名称：FUN_8003518c
// 地址：0x8003518c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8010518c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8003518c(void)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;

  (*pcRam802074d0)(0x1b00,0xffffffff,uRam8003e498);
  (*pcRam802074d0)(0x1bb8,0xffffffff,0);
  uVar1 = uRam8003e4d4;
  uVar2 = FUN_80109e34(0,0xdf,uRam8003e4d4);
  FUN_80034e3c(0,0xdf,uVar2 & 0xfffff7ed | 0x802);
  if (cRam80208360 != '\0') {
    uVar2 = FUN_80109e34(0,0xde,uVar1);
    FUN_80034e3c(0,0xde,uVar2 & 0xffff7fef | 0x8000);
  }
  uVar1 = uRam8003e35c;
  if (cRam80208360 == '\0') {
    FUN_80034e3c(0,0xef,uRam8003e35c);
    FUN_80034e3c(0,0x33,0x24);
    FUN_80034e3c(0,0x3e,0x3f);
    FUN_80034e3c(0,0x3f,uRam8003e554);
    FUN_80034e3c(0,0xef,0);
    if (cRam80204054 == '\x01') {
      FUN_80109e80(0,0xef,uVar1,1);
      FUN_80034e3c(0,0x33,0x26);
      FUN_80034e3c(0,0x3e,0x37);
      uVar3 = uRam8003e558;
    }
    else {
      FUN_80109e80(0,0xef,uVar1,1);
      FUN_80034e3c(0,0x33,0x26);
      FUN_80034e3c(0,0x3e,0x37);
      uVar3 = uRam8003e55c;
    }
    FUN_80034e3c(0,0x3f,uVar3);
    FUN_80109e80(0,0xef,uVar1,0);
  }
  else {
    FUN_80034e3c(0,0xee,0x1000);
    FUN_80034e3c(0,0x33,4);
    FUN_80034e3c(0,0x3f,0x1ec1);
    FUN_80034e3c(0,0xee,0);
  }
  return;
}
