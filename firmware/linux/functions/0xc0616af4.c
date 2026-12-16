// 功能：内核 accept：为监听 socket 分配新的 socket inode，继承类型，调用 ops->accept 建立连接，成功复制 ops 并增加模块引用；失败释放新 socket。
// 名称：kernel_accept
// 地址：0xc0616af4
// 组件：Linux
// 反编译器：Ghidra 12.2

int kernel_accept(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  int iVar2;
  code *pcVar3;

  uVar1 = *(undefined2 *)(*(int *)(param_1 + 0x14) + 0xe2);
  iVar2 = sock_alloc();
  if (iVar2 == 0) {
    iVar2 = -0xc;
    *param_2 = 0;
  }
  else {
    *(undefined2 *)(iVar2 + 4) = uVar1;
    *param_2 = iVar2;
    pcVar3 = *(code **)(*(int *)(param_1 + 0x18) + 0x18);
    iVar2 = (*pcVar3)(param_1,iVar2,param_3,pcVar3,param_4);
    if (iVar2 < 0) {
      sock_release(*param_2);
      *param_2 = 0;
      return iVar2;
    }
    *(undefined4 *)(*param_2 + 0x18) = *(undefined4 *)(param_1 + 0x18);
    __module_get(*(undefined4 *)(*(int *)(*param_2 + 0x18) + 4));
  }
  return iVar2;
}
