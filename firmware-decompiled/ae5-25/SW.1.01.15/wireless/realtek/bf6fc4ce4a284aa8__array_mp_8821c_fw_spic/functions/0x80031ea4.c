// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x80101ea4、0xff00、0x1000，返回处理结果。
// 名称：FUN_80031ea4
// 地址：0x80031ea4
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80101ea4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
uint FUN_80031ea4(undefined4 param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  if (((param_2 & 0xff00) == 0x1000) || ((param_2 & 0xff00) == 0)) {
    iVar1 = iRam80037228;
  }
  else {
    iVar1 = iRam8003722c;
  }
  uVar3 = *(uint *)(param_2 + iVar1);
  uVar2 = (*pcRam802074b0)(param_3);
  return (uVar3 & param_3) >> (uVar2 & 0x1f);
}
