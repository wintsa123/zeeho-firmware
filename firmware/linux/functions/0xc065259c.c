// 功能：为指定输出路由构造黑洞目的项：复制原 rtable 参数并返回指向黑洞口函数的 dst，避免流量真正发出。
// 名称：ipv4_blackhole_route
// 地址：0xc065259c
// 组件：Linux
// 反编译器：Ghidra 12.2

int ipv4_blackhole_route(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;

  iVar2 = dst_alloc(&DAT_c082fc70,0,1,0,0);
  if (iVar2 == 0) {
    dst_release(param_2);
    return -0xc;
  }
  *(undefined4 *)(iVar2 + 0x28) = 0xc064fbd1;
  *(undefined4 *)(iVar2 + 0x2c) = 0xc062e3d9;
  *(undefined4 *)(iVar2 + 0x44) = 1;
  iVar3 = *(int *)(param_2 + 0xc);
  *(int *)(iVar2 + 0xc) = iVar3;
  if (iVar3 != 0) {
    disableIRQinterrupts();
    **(int **)(iVar3 + 0x29c) = **(int **)(iVar3 + 0x29c) + 1;
  }
  *(undefined1 *)(iVar2 + 0x5e) = *(undefined1 *)(param_2 + 0x5e);
  *(undefined4 *)(iVar2 + 0x60) = *(undefined4 *)(param_2 + 0x60);
  *(uint *)(iVar2 + 0x68) = *(uint *)(iVar2 + 0x68) & 1 | *(uint *)(param_2 + 0x68) & 0xfffffffe;
  *(byte *)(iVar2 + 0x68) = *(byte *)(iVar2 + 0x68) & 0xfe | *(byte *)(param_2 + 0x68) & 1;
  *(undefined4 *)(iVar2 + 0x54) = *(undefined4 *)(param_1 + 0x2b0);
  *(undefined4 *)(iVar2 + 0x58) = *(undefined4 *)(param_2 + 0x58);
  *(undefined2 *)(iVar2 + 0x5c) = *(undefined2 *)(param_2 + 0x5c);
  *(undefined4 *)(iVar2 + 100) = *(undefined4 *)(param_2 + 100);
  uVar1 = *(undefined1 *)(param_2 + 0x5f);
  *(int *)(iVar2 + 0x70) = iVar2 + 0x70;
  *(int *)(iVar2 + 0x74) = iVar2 + 0x70;
  *(undefined1 *)(iVar2 + 0x5f) = uVar1;
  if ((*(short *)(iVar2 + 0x36) < 1) &&
     ((*(int *)(iVar2 + 0x40) != 0 || (iVar3 = dst_destroy(), iVar3 != 0)))) {
    __dst_free();
  }
  dst_release(param_2);
  return iVar2;
}
