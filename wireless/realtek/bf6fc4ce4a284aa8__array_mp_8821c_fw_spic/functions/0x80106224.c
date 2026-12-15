// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_800362ae，根据条件分支处理，读写参数对象字段，使用常量 0x80036224、0x80205e20、0x7fdfa15d。
// 名称：FUN_80106224
// 地址：0x80106224
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80036224。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_80106224(uint param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;

  param_1 = param_1 & 0xff;
  if (param_1 == 0) {
    param_1 = 1;
  }
  if ((bRam802060a5 == 0) || (*(char *)(param_1 + 0x80205e20) == '\0')) {
LAB_800362ae:
    uVar2 = 0;
  }
  else {
    if (param_1 == 1) {
      iVar3 = -0x7fdfa15d;
      uVar1 = uRam80205e21;
    }
    else {
      if (param_1 != 2) goto LAB_800362ae;
      iVar3 = -0x7fdfa05d;
      uVar1 = uRam80205e22;
    }
    (*pcRam802072a0)(0,iVar3 + iRam8003728c,
                     ((*puRam80037464 & 0xfff) + (uint)bRam802060a5) * 0x80 + iRam80037544,uVar1,0,0
                    );
    uVar2 = 1;
  }
  return uVar2;
}
