// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x800368d0、0xfffffcff。
// 名称：FUN_801068d0
// 地址：0x801068d0
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800368d0。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_801068d0(int param_1,uint param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  int iStackX_0;
  uint uStack_18;

  (*pcRam80207588)();
  uVar4 = 0;
  (*pcRam80207584)(2);
  uStack_18 = 0;
  iStackX_0 = param_1;
  while (param_2 != 0) {
    (*pcRam80207588)();
    *puRam8003754c = 0;
    *puRam80037564 = *puRam80037564 & 0xfffffcff;
    *puRam80037568 = 1;
    *puRam8003756c = 3;
    puVar2 = puRam80037570;
    *puRam80037570 = 2;
    *puVar2 = (char)((uint)iStackX_0 >> 0x10);
    *puVar2 = (char)((uint)iStackX_0 >> 8);
    *puVar2 = (char)iStackX_0;
    if (param_2 < 0xc) {
      uVar4 = uVar4 + param_2;
    }
    else {
      uVar4 = uVar4 + 0xb;
    }
    puVar2 = (undefined1 *)(param_3 + uStack_18);
    for (; uStack_18 < uVar4; uStack_18 = uStack_18 + 1) {
      uVar1 = *puVar2;
      puVar2 = puVar2 + 1;
      *puRam80037570 = uVar1;
    }
    *puRam8003754c = 1;
    do {
    } while ((*pbRam8003757c & 1) != 0);
    do {
      uVar3 = (*pcRam80207580)();
    } while ((uVar3 & 1) != 0);
    if (param_2 < 0xc) {
      param_2 = 0;
    }
    else {
      param_2 = param_2 - 0xb;
      iStackX_0 = iStackX_0 + 0xb;
    }
  }
  (*pcRam80207588)();
  (*pcRam80207584)(0x3e);
  (*pcRam8020758c)();
  return 1;
}
