// 功能：更新指定速率索引对应的单字节发射增益字段。
// 名称：FUN_80039ce4
// 地址：0x80039ce4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80109ce4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_80039ce4(uint *param_1,uint param_2,int param_3,uint param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uStack_20;
  uint uStack_1c;

  uVar3 = param_4 & 0xff;
  if ((param_3 == 0) && (uVar3 < 0x54)) {
    uVar4 = 0;
    uStack_20 = 0;
    uStack_1c = param_4 & 0xfc;
    do {
      if ((uVar4 & 0xff) == (param_4 & 3)) {
        uVar1 = param_2 & 0x3f;
      }
      else {
        uVar1 = FUN_80039c04(param_1,0,uStack_1c);
      }
      uStack_20 = uStack_20 | uVar1 << ((uVar4 & 3) << 3);
      uVar4 = uVar4 + 1;
      uStack_1c = uStack_1c + 1 & 0xff;
    } while (uVar4 != 4);
    (*pcRam802074d0)((param_4 & 0xfc) + 0x1d00,0xffffffff,uStack_20);
    uVar2 = 1;
    if ((uRam8003e370 & *param_1) != 0) {
      FUN_800364d4(0x8003f1e0,0x8003e028,0,uVar3,uVar3 + 0x1d00,param_2);
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
    if ((uRam8003e370 & *param_1) != 0) {
      FUN_800364d4(0x8003f1c0,0x8003e028);
      uVar2 = 0;
    }
  }
  return uVar2;
}
