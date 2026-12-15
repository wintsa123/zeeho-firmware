// 功能：创建本地端口绑定桶：从 net 的 bind_bucket 缓存分配并初始化端口号、网络命名空间归属以及空链表头，随后挂入桶哈希链。
// 名称：inet_bind_bucket_create
// 地址：0xc0659bcc
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet_bind_bucket_create(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  undefined2 *puVar1;
  int iVar2;

  puVar1 = (undefined2 *)kmem_cache_alloc(param_1,0x2080020,param_3,param_4,param_4);
  if (puVar1 != (undefined2 *)0x0) {
    iVar2 = *param_3;
    *puVar1 = (short)param_4;
    puVar1[1] = 0;
    *(undefined4 *)(puVar1 + 4) = 0;
    *(int *)(puVar1 + 6) = iVar2;
    *(undefined4 *)(puVar1 + 10) = 0;
    if (iVar2 != 0) {
      *(undefined2 **)(iVar2 + 4) = puVar1 + 6;
    }
    *param_3 = (int)(puVar1 + 6);
    *(int **)(puVar1 + 8) = param_3;
  }
  return;
}
