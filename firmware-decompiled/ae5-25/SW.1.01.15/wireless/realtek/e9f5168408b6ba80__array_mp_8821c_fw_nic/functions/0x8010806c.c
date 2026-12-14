// 功能：功能未能确认。读取 0x80207efc 的字节，写入 v1+0x0 指向的字节，按 v1 是否为零选择路径，调用 0x80108010。
// 名称：FUN_8010806c
// 地址：0x8010806c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003806c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010806c(byte param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  if ((((bRam80207efc & 0x1f) == param_1) &&
      (((bRam80207efb & 1) == 0 || (iRam80207f1c != iRam80207f04)))) &&
     (((bRam80207efb & 0x10) == 0 || (iRam80207f24 != iRam80207f0c)))) {
    uVar1 = *puRam8003e780;
    uVar2 = *puRam8003e784;
    *pbRam8003e788 = *pbRam8003e788 & 0x8f;
    uVar3 = *puRam8003e308;
    uVar4 = *puRam8003e71c;
    FUN_80108010(0,0,uVar1,uVar2);
    FUN_80108010(1,0,uVar3,uVar4);
    if ((bRam80207efb & 0x10) != 0) {
      FUN_80108010(2,bRam80207efb >> 5,iRam80207f0c,uRam80207f10);
      FUN_80108010(4,bRam80207efb >> 5,uRam80207f14,uRam80207f18);
      (*pcRam80207250)(0x80207f24,0x80207f0c,0x10);
    }
    if (((bRam80207efb & 1) != 0) && (iRam80207f1c != iRam80207f04)) {
      FUN_80108010(3,bRam80207efb >> 1 & 7,iRam80207f04,uRam80207f08);
      (*pcRam80207250)(0x80207f1c,0x80207f04,8);
    }
  }
  return;
}
