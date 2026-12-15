// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_800320cc，操作全局量 LAB_80102186、LAB_80102140，根据条件分支处理，包含循环遍历。
// 名称：FUN_800320f8
// 地址：0x800320f8
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x801020f8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_800320f8(undefined4 param_1,int param_2,uint param_3,uint param_4,uint param_5)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;

  if (param_2 == 0) {
    param_4 = param_4 & uRam8003731c;
    if (param_4 != uRam8003731c) {
      uVar1 = FUN_800320cc(param_1,0,param_3 & 0xff,uRam8003731c);
      if (uVar1 == 0xffffffff) goto LAB_80102186;
      uVar4 = 0;
      uVar3 = 0;
      do {
        if ((param_4 >> (uVar4 & 0x1f) & 1) != 0) goto LAB_80102140;
        uVar3 = uVar3 + 1 & 0xff;
        uVar4 = uVar4 + 1;
      } while (uVar3 != 0x14);
      uVar3 = 0x14;
LAB_80102140:
      param_5 = param_5 << (uVar3 & 0x1f) | ~param_4 & uVar1;
    }
    (*pcRam802074d0)(0xc90,0xffffffff,
                     uRam80037320 & (uRam8003731c & param_5 | (param_3 & 0xff) << 0x14));
    (*pcRam802074dc)(0xd);
    uVar2 = 1;
  }
  else {
LAB_80102186:
    uVar2 = 0;
  }
  return uVar2;
}
