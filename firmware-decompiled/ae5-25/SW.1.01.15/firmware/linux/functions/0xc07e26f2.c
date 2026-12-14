// 功能：解析 reserve= 启动参数：循环读取起始地址与长度，构造名为 reserved 的资源节点并调用 __request_resource 插入 iomem/ioport 资源树，最多登记 4 项。
// 名称：reserve_setup
// 地址：0xc07e26f2
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 reserve_setup(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  undefined4 uStack_34;
  uint uStack_30;
  int aiStack_2c [2];

  uStack_34 = param_1;
  while( true ) {
    iVar1 = _DAT_c0838068;
    iVar2 = get_option(&uStack_34,&uStack_30);
    if (iVar2 != 2) {
      return 1;
    }
    iVar3 = get_option(&uStack_34,aiStack_2c);
    iVar2 = iVar1 * 0x20;
    if (iVar3 == 0) break;
    if (iVar1 < 4) {
      *(char **)(iVar2 + -0x3f7c7f8c) = "reserved";
      if (uStack_30 < 0x10000) {
        puVar4 = &DAT_c0807858;
      }
      else {
        puVar4 = &DAT_c0807838;
      }
      *(uint *)(iVar1 * 0x20 + -0x3f7c7f94) = uStack_30;
      *(undefined4 *)(iVar2 + -0x3f7c7f88) = 0x80000000;
      *(undefined4 *)(iVar2 + -0x3f7c7f84) = 0;
      *(undefined4 *)(iVar2 + -0x3f7c7f78) = 0;
      *(uint *)(iVar2 + -0x3f7c7f90) = uStack_30 + aiStack_2c[0] + -1;
      iVar2 = __request_resource(puVar4);
      if (iVar2 == 0) {
        _DAT_c0838068 = iVar1 + 1;
      }
    }
  }
  return 1;
}
