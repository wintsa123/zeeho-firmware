// 功能：根据 r2 的索引写入 VFP d0 至 d31，r0、r1 提供 64 位原始数据。
// 名称：vfp_put_double
// 地址：0xc040a4c0
// 组件：Linux
// 反编译器：Thumb 指令及 VFP 寄存器分派复核，手工还原伪 C

/* 仅描述已核实的索引 0 至 31。VFP_D 表示寄存器组，实际指令按 8 字节步长跳转，无范围检查。 */
void vfp_put_double(ulonglong value, uint index)
{
  VFP_D[index] = value;
}
