// 功能：在不进入监听表的情况下把套接字插入 ehash，若失败调用 inet_csk_destroy_sock 回收，成功则更新协议 inuse 计数。
// 名称：inet_ehash_nolisten
// 地址：0xc0659da8
// 组件：Linux
// 反编译器：Ghidra 12.2

int inet_ehash_nolisten(int param_1)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;

  iVar1 = inet_ehash_insert();
  if (iVar1 == 0) {
    puVar2 = *(uint **)(*(int *)(param_1 + 0x20) + 0x88);
    uVar3 = *puVar2;
    *puVar2 = uVar3 + 1;
    puVar2[1] = puVar2[1] + (uint)(0xfffffffe < uVar3);
    *(undefined1 *)(param_1 + 0x12) = 7;
    *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 1;
    inet_csk_destroy_sock(param_1);
    return 0;
  }
  sock_prot_inuse_add(&DAT_c082e2c8,*(undefined4 *)(param_1 + 0x20),1);
  return iVar1;
}
