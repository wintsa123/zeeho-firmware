// 功能：GSO分段前拉取IPv6扩展头：按next header跳过逐跳、路由、目的等头，返回上层协议与网络头偏移。
// 名称：ipv6_gso_pull_exthdrs
// 地址：0xc06bf138
// 组件：Linux
// 反编译器：Ghidra 12.2

uint ipv6_gso_pull_exthdrs(int param_1,uint param_2,byte *param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  do {
    if ((param_2 != 0) &&
       ((*(int *)(&DAT_c0803648 + param_2 * 4) == 0 ||
        (-1 < *(int *)(*(int *)(&DAT_c0803648 + param_2 * 4) + 0xc) << 0x1f)))) {
      return param_2;
    }
    uVar5 = *(uint *)(param_1 + 0x54);
    uVar4 = *(uint *)(param_1 + 0x58);
    uVar7 = uVar5 - uVar4;
    if (uVar7 < 8) {
      if (uVar5 < 8) {
        return param_2;
      }
      iVar2 = __pskb_pull_tail(param_1,(uVar4 + 8) - uVar5,param_3,uVar5,param_4);
      if (iVar2 == 0) {
        return param_2;
      }
      uVar5 = *(uint *)(param_1 + 0x54);
      uVar4 = *(uint *)(param_1 + 0x58);
      uVar7 = uVar5 - uVar4;
    }
    param_3 = *(byte **)(param_1 + 0xa8);
    iVar2 = param_3[1] + 1;
    uVar6 = iVar2 * 8;
    if (uVar7 < (uint)(iVar2 * 8)) {
      if (uVar5 < uVar6) {
        return param_2;
      }
      iVar3 = __pskb_pull_tail(param_1,(uVar4 + uVar6) - uVar5,param_3,uVar5,param_4);
      if (iVar3 == 0) {
        return param_2;
      }
      param_3 = *(byte **)(param_1 + 0xa8);
      uVar5 = *(uint *)(param_1 + 0x54);
      uVar4 = *(uint *)(param_1 + 0x58);
    }
    uVar5 = uVar5 + iVar2 * -8;
    param_2 = (uint)*param_3;
    *(uint *)(param_1 + 0x54) = uVar5;
    if (uVar5 < uVar4) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc06bf1b6);
      (*pcVar1)();
    }
    param_3 = param_3 + uVar6;
    *(byte **)(param_1 + 0xa8) = param_3;
  } while( true );
}
