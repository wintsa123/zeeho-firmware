// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_8003bfa6，根据条件分支处理，读写参数对象字段，使用常量 0x8003bf1c、0x80205e20、0x7fdfa15d。
// 名称：FUN_8010bf1c
// 地址：0x8010bf1c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003bf1c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_8010bf1c(uint param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;

  param_1 = param_1 & 0xff;
  if (param_1 == 0) {
    param_1 = 1;
  }
  if ((bRam802060a5 == 0) || (*(char *)(param_1 + 0x80205e20) == '\0')) {
LAB_8003bfa6:
    uVar2 = 0;
  }
  else {
    if (param_1 == 1) {
      iVar3 = -0x7fdfa15d;
      uVar1 = uRam80205e21;
    }
    else {
      if (param_1 != 2) goto LAB_8003bfa6;
      iVar3 = -0x7fdfa05d;
      uVar1 = uRam80205e22;
    }
    (*pcRam802072a0)(0,iVar3 + iRam8003e458,
                     ((*puRam8003e408 & 0xfff) + (uint)bRam802060a5) * 0x80 + iRam8003e934,uVar1,0,0
                    );
    uVar2 = 1;
  }
  return uVar2;
}
