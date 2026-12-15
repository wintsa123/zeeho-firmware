// 功能：seq_file 下一项迭代：递增 pos 后先尝试下一个监听套接字，再遍历已建立连接，均无结果时返回 NULL 结束输出。
// 名称：tcp_seq_next
// 地址：0xc066b674
// 组件：Linux
// 反编译器：Ghidra 12.2

int tcp_seq_next(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x48);
  if (param_2 == 1) {
    iVar1 = tcp_get_idx(param_1,1,0,0);
  }
  else if (*(int *)(iVar4 + 4) == 0) {
    iVar1 = listening_get_next();
    if (iVar1 == 0) {
      *(undefined4 *)(iVar4 + 0xc) = 0;
      *(undefined4 *)(iVar4 + 0x10) = 0;
      *(undefined4 *)(iVar4 + 4) = 1;
      iVar1 = established_get_first(param_1);
    }
  }
  else if (*(int *)(iVar4 + 4) == 1) {
    iVar1 = established_get_next();
  }
  else {
    iVar1 = 0;
  }
  uVar2 = *param_3;
  uVar3 = uVar2 + 1;
  *param_3 = uVar3;
  uVar2 = param_3[1] + (uint)(0xfffffffe < uVar2);
  param_3[1] = uVar2;
  *(uint *)(iVar4 + 0x20) = uVar3;
  *(uint *)(iVar4 + 0x24) = uVar2;
  return iVar1;
}
