// 功能：转发路径 xfrm 策略查找：对 skb 调 xfrm_lookup 得到 dst，失败时释放并丢弃报文。
// 名称：__xfrm_route_forward
// 地址：0xc068c68c
// 组件：Linux
// 反编译器：Ghidra 12.2

bool __xfrm_route_forward(int param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  undefined1 auStack_50 [72];

  if (0x2a < param_2) {
    return false;
  }
  if (*(int *)(&DAT_c0802f08 + param_2 * 4) == 0) {
    return false;
  }
  (**(code **)(*(int *)(&DAT_c0802f08 + param_2 * 4) + 0x14))(param_1,auStack_50,0);
  uVar2 = *(uint *)(param_1 + 0x48);
  if ((int)(uVar2 << 0x1f) < 0) {
    uVar3 = uVar2 & 0xfffffffe;
    uVar2 = 0;
    if (uVar3 != 0) {
      piVar4 = (int *)(uVar3 + 0x40);
      *(uint *)(param_1 + 0x48) = uVar3;
      HintPreloadData(piVar4);
      do {
        ExclusiveAccess(piVar4);
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      uVar2 = *(uint *)(param_1 + 0x48) & 0xfffffffe;
    }
  }
  else {
    uVar2 = uVar2 & 0xfffffffe;
  }
  uVar2 = xfrm_lookup(&DAT_c082e2c8,uVar2,auStack_50,0,2);
  bVar1 = 0xfffff000 < uVar2;
  if (bVar1) {
    uVar2 = 0;
  }
  *(uint *)(param_1 + 0x48) = uVar2;
  return !bVar1;
}
