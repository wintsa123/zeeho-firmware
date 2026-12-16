// 功能：设备托管声明一致内存：调用 dma_declare_coherent_memory 声明区域并登记 devres 自动释放。
// 名称：dmam_declare_coherent_memory
// 地址：0xc058bdfc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
dmam_declare_coherent_memory
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = devres_alloc_node(0xc058be5d,0,0x24000c0,0xffffffff);
  if (iVar1 == 0) {
    uVar3 = 0xfffffff4;
  }
  else {
    iVar2 = dma_declare_coherent_memory(param_1,param_2,param_3,param_4,param_5);
    if (iVar2 == 0) {
      devres_free(iVar1);
      uVar3 = 0xfffffff4;
    }
    else {
      devres_add(param_1,iVar1);
      uVar3 = 0;
    }
  }
  return uVar3;
}
