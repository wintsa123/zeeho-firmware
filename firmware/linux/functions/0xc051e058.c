// 功能：设置队列 chunk_sectors：要求参数为 0 或 2 的幂，否则触发断言；合法值写入 limits，用于按块边界拆分 bio。
// 名称：blk_queue_chunk_sectors
// 地址：0xc051e058
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_queue_chunk_sectors(int param_1,uint param_2)

{
  code *pcVar1;

  if ((param_2 == 0) || ((param_2 - 1 & param_2) != 0)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc051e05a);
    (*pcVar1)();
  }
  *(uint *)(param_1 + 0x304) = param_2;
  return;
}
