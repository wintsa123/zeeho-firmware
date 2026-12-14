// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffe，返回处理结果。
// 名称：FUN_80115d90
// 地址：0x80115d90
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80115d90(uint *param_1)

{
  ushort uVar1;

  *param_1 = *param_1 & 0xfffffffe;
  uVar1 = *puRam80115ddc;
  if ((uVar1 & 4) != 0) {
    (*pcRam80115de0)();
  }
  if ((uVar1 & 8) != 0) {
    (*pcRam80115de4)();
    (*pcRam80115dec)(*puRam80115de8,0);
    *puRam80115df0 = 0;
  }
  return 0;
}
