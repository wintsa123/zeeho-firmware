// 功能：连接关闭时更新 tcp_metrics：取得条目后按当前 RTT、cwnd、ssthresh、重排序计数与标志决定是否写回缓存。
// 名称：tcp_update_metrics
// 地址：0xc066f5f0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc066f60a) */

void tcp_update_metrics(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  uint uVar7;

  iVar1 = *(int *)(param_1 + 0xc4);
  if (iVar1 == 0) {
    return;
  }
  if ((int)((uint)*(ushort *)(iVar1 + 0x30) << 0x1f) < 0) {
    *(undefined2 *)(iVar1 + 0x32) = 1;
  }
  cVar5 = *(char *)(param_1 + 0x2d7);
  if (cVar5 != '\0') {
LAB_c066f628:
    iVar1 = tcp_get_metrics(param_1,iVar1,0,cVar5,param_4);
    if ((iVar1 != 0) && ((*(uint *)(iVar1 + 0x38) & 1) == 0)) {
      *(undefined4 *)(iVar1 + 0x3c) = 0;
    }
    return;
  }
  cVar5 = '\0';
  if (*(int *)(param_1 + 0x40c) == 0) goto LAB_c066f628;
  iVar1 = tcp_get_metrics(param_1,iVar1,1,*(int *)(param_1 + 0x40c),param_4);
  if (iVar1 == 0) {
    return;
  }
  uVar4 = *(uint *)(iVar1 + 0x38);
  iVar2 = *(int *)(param_1 + 0x40c);
  iVar6 = *(int *)(iVar1 + 0x3c) - iVar2;
  if ((uVar4 & 1) == 0) {
    if (0 < iVar6) {
      iVar2 = *(int *)(iVar1 + 0x3c) - (iVar6 >> 3);
    }
    *(int *)(iVar1 + 0x3c) = iVar2;
  }
  if (-1 < (int)(uVar4 << 0x1e)) {
    if (iVar6 < 0) {
      iVar6 = -iVar6;
    }
    uVar3 = *(uint *)(iVar1 + 0x40);
    uVar7 = iVar6 >> 1;
    if ((uint)(iVar6 >> 1) < *(uint *)(param_1 + 0x410)) {
      uVar7 = *(uint *)(param_1 + 0x410);
    }
    if (uVar7 < uVar3) {
      uVar7 = uVar3 - (uVar3 - uVar7 >> 2);
    }
    *(uint *)(iVar1 + 0x40) = uVar7;
  }
  uVar7 = *(uint *)(param_1 + 0x46c);
  if (uVar7 < 0x7fffffff) {
    if ((*(uint *)(param_1 + 0x470) < uVar7) || ((*(byte *)(param_1 + 0x2d4) & 0x3f) != 0)) {
      if (-1 < (int)(uVar4 << 0x1c)) {
        *(uint *)(iVar1 + 0x48) = uVar7 + *(int *)(iVar1 + 0x48) >> 1;
      }
      if ((-1 < (int)(uVar4 << 0x1d)) && (*(uint *)(iVar1 + 0x44) != 0)) {
        if (*(uint *)(iVar1 + 0x44) < *(uint *)(param_1 + 0x46c)) {
          *(uint *)(iVar1 + 0x44) = *(uint *)(param_1 + 0x46c);
        }
      }
      if (((-1 < (int)(uVar4 << 0x1b)) &&
          (uVar4 = *(uint *)(param_1 + 0x44c), *(uint *)(iVar1 + 0x4c) < uVar4)) && (uVar4 != 0)) {
        *(uint *)(iVar1 + 0x4c) = uVar4;
      }
      goto LAB_c066f6b8;
    }
    if (-1 < (int)(uVar4 << 0x1d)) {
      uVar3 = *(uint *)(param_1 + 0x470) >> 1;
      if (uVar7 < uVar3) {
        uVar7 = uVar3;
      }
      *(uint *)(iVar1 + 0x44) = uVar7;
    }
    if ((int)(uVar4 << 0x1c) < 0) goto LAB_c066f6b8;
    uVar4 = (uint)(*(int *)(param_1 + 0x470) + *(int *)(iVar1 + 0x48)) >> 1;
  }
  else {
    if ((-1 < (int)(uVar4 << 0x1d)) && (*(uint *)(iVar1 + 0x44) != 0)) {
      if (*(uint *)(iVar1 + 0x44) < *(uint *)(param_1 + 0x470) >> 1) {
        *(uint *)(iVar1 + 0x44) = *(uint *)(param_1 + 0x470) >> 1;
      }
    }
    if (((int)(uVar4 << 0x1c) < 0) ||
       (uVar4 = *(uint *)(param_1 + 0x470), uVar4 <= *(uint *)(iVar1 + 0x48))) goto LAB_c066f6b8;
  }
  *(uint *)(iVar1 + 0x48) = uVar4;
LAB_c066f6b8:
  *(undefined4 *)(iVar1 + 0x2c) = 0xffff8ad0;
  return;
}
