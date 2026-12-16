// 功能：安装 socket 路由缓存：释放旧 dst，保存新 dst 并增加引用，根据 dst 的 route_caps 计算 sk_route_caps/sk_route_nocaps 和 MSS 标志。
// 名称：sk_setup_caps
// 地址：0xc061843c
// 组件：Linux
// 反编译器：Ghidra 12.2

void sk_setup_caps(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  short sVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;

  *(undefined4 *)(param_1 + 0x5c) = 0xffffffff;
  piVar5 = (int *)(param_1 + 0xc4);
  HintPreloadData(piVar5);
  do {
    ExclusiveAccess(piVar5);
    iVar2 = *piVar5;
    bVar8 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar8);
  *piVar5 = param_2;
  dst_release(iVar2);
  uVar6 = *(uint *)(*(int *)(param_2 + 0xc) + 0x88);
  uVar7 = *(uint *)(*(int *)(param_2 + 0xc) + 0x8c);
  bVar8 = (uVar6 & 0x800) != 0;
  if (bVar8) {
    uVar6 = uVar6 | 0x80000000;
  }
  uVar1 = *(int *)(param_1 + 0x108) >> 0x10;
  if (bVar8) {
    uVar6 = uVar6 | 0x3b0000;
  }
  uVar3 = *(int *)(param_1 + 0x108) * 0x10000;
  uVar6 = uVar6 & ~*(uint *)(param_1 + 0x100);
  *(uint *)(param_1 + 0xf8) = uVar6;
  uVar7 = uVar7 & ~*(uint *)(param_1 + 0x104);
  *(uint *)(param_1 + 0xfc) = uVar7;
  if (uVar1 != (uVar7 & uVar1) || uVar3 != (uVar6 & uVar3)) {
    *(undefined2 *)(param_1 + 0x110) = 1;
    return;
  }
  if (*(short *)(param_2 + 0x38) != 0) {
    *(uint *)(param_1 + 0xf8) = uVar6 & 0xffff;
    *(undefined2 *)(param_1 + 0x110) = 1;
    return;
  }
  *(uint *)(param_1 + 0xf8) = uVar6 | 9;
  *(undefined4 *)(param_1 + 0x10c) = *(undefined4 *)(*(int *)(param_2 + 0xc) + 0x418);
  sVar4 = *(short *)(*(int *)(param_2 + 0xc) + 0x41c);
  if (sVar4 == 0) {
    sVar4 = 1;
  }
  *(short *)(param_1 + 0x110) = sVar4;
  return;
}
