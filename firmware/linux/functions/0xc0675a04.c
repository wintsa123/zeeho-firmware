// 功能：删除 ARP 代理或邻居项：区分代理项/固定项处理，查找并删除 pneigh 或取出 neigh 后以 NUD 失效状态更新，递减引用并在归零时销毁邻居项。
// 名称：arp_req_delete
// 地址：0xc0675a04
// 组件：Linux
// 反编译器：Ghidra 12.2

uint arp_req_delete(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iStack_48;
  undefined1 auStack_44 [8];
  undefined1 uStack_3c;
  int iStack_28;
  int iStack_24;

  if (*(int *)(param_2 + 0x20) << 0x1c < 0) {
    iStack_48 = *(int *)(param_2 + 4);
    if (*(int *)(param_2 + 0x28) == -1) {
      uVar4 = pneigh_delete(&DAT_c083054c,param_1,&iStack_48,param_3);
      return uVar4;
    }
    if (*(int *)(param_2 + 0x28) != 0) {
      return 0xffffffea;
    }
    if (param_3 == 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x134) + 0xc) = 0;
      return 0;
    }
    iVar5 = *(int *)(param_3 + 0x1bc);
    if (iVar5 != 0) {
      disableIRQinterrupts();
      *(uint *)(iVar5 + 0xe4) = *(uint *)(iVar5 + 0xe4) | 4;
      *(undefined4 *)(iVar5 + 0x70) = 0;
      return 0;
    }
  }
  else {
    iVar5 = *(int *)(param_2 + 4);
    if (param_3 == 0) {
      mmioset(auStack_44,0,0x2c);
      uStack_3c = 1;
      iStack_48 = param_3;
      iStack_28 = param_3;
      iStack_24 = iVar5;
      uVar4 = ip_route_output_flow(param_1,&iStack_48,0);
      if (0xfffff000 < uVar4) {
        return uVar4;
      }
      param_3 = *(int *)(uVar4 + 0xc);
      dst_release();
      if (param_3 == 0) {
        return 0xffffffea;
      }
    }
    iStack_48 = iVar5;
    iVar5 = neigh_lookup(&DAT_c083054c,&iStack_48,param_3);
    if (iVar5 != 0) {
      if ((*(byte *)(iVar5 + 0x49) & 0xbf) == 0) {
        uVar4 = 0xfffffffa;
      }
      else {
        uVar4 = neigh_update(iVar5,0,0x20,0x80000001);
      }
      piVar3 = (int *)(iVar5 + 0x14);
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        iVar2 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar2 + -1;
      if (iVar2 + -1 == 0) {
        neigh_destroy(iVar5);
        return uVar4;
      }
      return uVar4;
    }
  }
  return 0xfffffffa;
}
