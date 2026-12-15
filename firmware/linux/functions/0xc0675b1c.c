// 功能：设置或新增静态 ARP 项：解析请求标志与设备，校验目标地址，查找/创建 pneigh 或 neigh 项，调用 neigh_update 写入硬件地址与 NUD 状态，返回错误或 0。
// 名称：arp_req_set
// 地址：0xc0675b1c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint arp_req_set(int param_1,int param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uStack_4c;
  int iStack_48;
  undefined1 auStack_44 [8];
  undefined1 uStack_3c;
  int iStack_28;
  undefined4 uStack_24;

  uVar5 = *(uint *)(param_2 + 0x20);
  if ((int)(uVar5 << 0x1c) < 0) {
    iVar3 = *(int *)(param_2 + 0x28);
    iStack_48 = *(int *)(param_2 + 4);
    if (0xfffffffc < iVar3 - 1U && iVar3 != -2) {
      if (param_3 == 0) {
        if ((uVar5 & 2) == 0) {
          if (iVar3 == 0) {
            *(undefined4 *)(*(int *)(param_1 + 0x134) + 0xc) = 1;
            return 0;
          }
          goto LAB_c0675c60;
        }
        param_3 = dev_getbyhwaddr_rcu(param_1,*(undefined2 *)(param_2 + 0x10),param_2 + 0x12);
        if (param_3 == 0) {
          return 0xffffffed;
        }
      }
      if (iVar3 == 0) {
        iVar3 = *(int *)(param_3 + 0x1bc);
        if (iVar3 == 0) {
          return 0xfffffffa;
        }
        disableIRQinterrupts();
        *(uint *)(iVar3 + 0xe4) = *(uint *)(iVar3 + 0xe4) | 4;
        *(undefined4 *)(iVar3 + 0x70) = 1;
        return 0;
      }
LAB_c0675c60:
      iVar3 = pneigh_lookup(&DAT_c083054c,param_1,&iStack_48,param_3,1);
      if (iVar3 == 0) {
        return 0xffffff97;
      }
      return 0;
    }
  }
  else {
    uVar6 = *(undefined4 *)(param_2 + 4);
    if ((int)(uVar5 << 0x1d) < 0) {
      *(uint *)(param_2 + 0x20) = uVar5 | 2;
    }
    uStack_4c = uVar6;
    if (param_3 == 0) {
      mmioset(auStack_44,0,0x2c);
      uStack_3c = 1;
      iStack_48 = param_3;
      iStack_28 = param_3;
      uStack_24 = uVar6;
      uVar5 = ip_route_output_flow(param_1,&iStack_48,0);
      if (0xfffff000 < uVar5) goto LAB_c0675ba6;
      param_3 = *(int *)(uVar5 + 0xc);
      dst_release();
      if (param_3 == 0) goto LAB_c0675c56;
    }
    if (*(short *)(param_3 + 0x154) == *(short *)(param_2 + 0x10)) {
      uVar5 = neigh_lookup(&DAT_c083054c,&uStack_4c,param_3);
      if (uVar5 == 0) {
        uVar5 = __neigh_create(&DAT_c083054c,&uStack_4c,param_3,1);
      }
      if (uVar5 < 0xfffff001) {
        if ((*(uint *)(param_2 + 0x20) & 4) == 0) {
          uVar6 = 4;
        }
        else {
          uVar6 = 0x80;
        }
        iVar3 = 0;
        if ((*(uint *)(param_2 + 0x20) & 2) != 0) {
          iVar3 = param_2 + 0x12;
        }
        uVar2 = neigh_update(uVar5,iVar3,uVar6,0x80000001);
        piVar4 = (int *)(uVar5 + 0x14);
        HintPreloadData(piVar4);
        do {
          ExclusiveAccess(piVar4);
          iVar3 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = iVar3 + -1;
        if (iVar3 + -1 == 0) {
          neigh_destroy(uVar5);
          return uVar2;
        }
        return uVar2;
      }
      goto LAB_c0675ba6;
    }
  }
LAB_c0675c56:
  uVar5 = 0xffffffea;
LAB_c0675ba6:
  return uVar5;
}
