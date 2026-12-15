// 功能：devres 释放异常路径：反编译为调用 software_udf 的不可返回陷阱，用于拦截非法/重复释放。
// 名称：devres_free.part.0
// 地址：0xc0587498
// 组件：Linux
// 反编译器：Ghidra 12.2

void devres_free_part_0(void)

{
  code *pcVar1;

                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc0587498);
  (*pcVar1)();
}
