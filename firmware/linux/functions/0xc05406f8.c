// 功能：为设备创建 devm 托管的通用分配池：devres_find 检查重名、kstrdup_const 复制名称、gen_pool_create 创建并 devres_alloc_node/devres_add 绑定，失败时释放名称与 devres。
// 名称：devm_gen_pool_create
// 地址：0xc05406f8
// 组件：Linux
// 反编译器：Ghidra 12.2

int devm_gen_pool_create(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  piVar1 = (int *)devres_find(param_1,0xc05406f1,0xc0540665);
  if ((piVar1 == (int *)0x0) || (*piVar1 == 0)) {
    iVar2 = 0;
    if ((param_4 == 0) || (iVar2 = kstrdup_const(param_4,0x24000c0), iVar2 != 0)) {
      piVar1 = (int *)devres_alloc_node(0xc05406f1,4,0x24000c0,0xffffffff);
      if (piVar1 != (int *)0x0) {
        iVar3 = gen_pool_create(param_2,param_3);
        if (iVar3 != 0) {
          *piVar1 = iVar3;
          *(int *)(iVar3 + 0x14) = iVar2;
          devres_add(param_1,piVar1);
          return iVar3;
        }
        devres_free(piVar1);
      }
      iVar3 = -0xc;
      kfree_const(iVar2);
    }
    else {
      iVar3 = -0xc;
    }
  }
  else {
    iVar3 = -0x16;
  }
  return iVar3;
}
