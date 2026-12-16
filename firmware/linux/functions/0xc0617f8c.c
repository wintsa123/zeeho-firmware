// 功能：读取协议 inuse 计数：返回全局表中对应索引的值，负值按 0 返回。
// 名称：sock_prot_inuse_get
// 地址：0xc0617f8c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint sock_prot_inuse_get(undefined4 param_1,int param_2)

{
  return *(uint *)(&DAT_c082e09c + *(int *)(param_2 + 0x50) * 4) &
         ~((int)*(uint *)(&DAT_c082e09c + *(int *)(param_2 + 0x50) * 4) >> 0x1f);
}
