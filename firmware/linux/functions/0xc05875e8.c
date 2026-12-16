// 功能：设备托管页分配：调用 __get_free_pages 取得页面，并用 devres_alloc_node 登记释放回调，失败时回滚释放页面。
// 名称：devm_get_free_pages
// 地址：0xc05875e8
// 组件：Linux
// 反编译器：Ghidra 12.2

int devm_get_free_pages(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;

  iVar1 = __get_free_pages(param_2,param_3,param_3,param_4,param_4);
  if (iVar1 != 0) {
    piVar2 = (int *)devres_alloc_node(0xc0587491,8,0x24000c0,0xffffffff);
    if (piVar2 == (int *)0x0) {
      free_pages(iVar1,param_3);
      iVar1 = 0;
    }
    else {
      *piVar2 = iVar1;
      piVar2[1] = param_3;
      devres_add(param_1,piVar2);
    }
  }
  return iVar1;
}
