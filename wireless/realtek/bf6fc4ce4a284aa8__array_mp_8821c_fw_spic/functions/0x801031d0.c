// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x800331d0、0xffff，返回处理结果。
// 名称：FUN_801031d0
// 地址：0x801031d0
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800331d0。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
uint FUN_801031d0(undefined2 *param_1,undefined2 param_2,uint param_3,int param_4)

{
  undefined2 *puVar1;

  *param_1 = param_2;
  param_1[1] = (short)param_3;
  puVar1 = param_1 + 2;
  if ((param_4 != 0) && ((param_3 & 0xffff) != 0)) {
    (*pcRam80207250)(puVar1,param_4,param_3 & 0xff);
    puVar1 = (undefined2 *)((int)puVar1 + (param_3 & 0xffff));
  }
  return (int)puVar1 - (int)param_1 & 0xffff;
}
