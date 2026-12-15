// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x800367dc、0x300。
// 名称：FUN_801067dc
// 地址：0x801067dc
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800367dc。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_801067dc(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  undefined1 *puVar3;

  uVar1 = 0;
  uVar2 = 0;
  while (param_2 != 0) {
    *puRam8003754c = 0;
    *puRam80037564 = *puRam80037564 & uRam800374e8 | 0x300;
    *puRam80037568 = 1;
    *puRam8003755c = *puRam8003755c & uRam80037578;
    if (param_2 < 0xc) {
      *puRam80037574 = (char)param_2;
      uVar1 = uVar1 + param_2;
    }
    else {
      uVar1 = uVar1 + 0xb;
      *puRam80037574 = 0xb;
    }
    *puRam8003756c = 3;
    puVar3 = puRam80037570;
    *puRam80037570 = 3;
    *puVar3 = (char)((uint)param_1 >> 0x10);
    *puVar3 = (char)((uint)param_1 >> 8);
    *puVar3 = (char)param_1;
    *puRam8003754c = 1;
    do {
    } while ((*pbRam8003757c & 1) != 0);
    puVar3 = (undefined1 *)(param_3 + uVar2);
    for (; uVar2 < uVar1; uVar2 = uVar2 + 1) {
      *puVar3 = *puRam80037570;
      puVar3 = puVar3 + 1;
    }
    if (param_2 < 0xc) {
      param_2 = 0;
    }
    else {
      param_1 = param_1 + 0xb;
      param_2 = param_2 - 0xb;
    }
  }
  return 1;
}
