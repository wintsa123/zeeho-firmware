// 功能：task_statm：填充 /proc/pid/statm 的六项统计；根据 mm_struct 中 total_vm、resident、shared、text、data 等字段（0x144/0x150/0x60/0x68/0x70/0x74）计算并写入输出参数，返回 0x54 字段作为最后一项。
// 名称：task_statm
// 地址：0xc04c34fc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 task_statm(int param_1,int *param_2,uint *param_3,int *param_4,int *param_5)

{
  *param_2 = *(int *)(param_1 + 0x150) + *(int *)(param_1 + 0x144);
  *param_3 = (*(int *)(param_1 + 0x74) + 0xfffU & 0xfffff000) -
             (*(uint *)(param_1 + 0x70) & 0xfffff000) >> 0xc;
  *param_4 = *(int *)(param_1 + 0x60) + *(int *)(param_1 + 0x68);
  *param_5 = *param_2 + *(int *)(param_1 + 0x148);
  return *(undefined4 *)(param_1 + 0x54);
}
