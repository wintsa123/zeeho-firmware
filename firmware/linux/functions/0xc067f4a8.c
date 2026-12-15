// 功能：/proc/net/route行输出：打印目的地址、网关、掩码、标志、metric、refcnt、use、设备及额外字段，格式化对齐输出。
// 名称：fib_route_seq_show
// 地址：0xc067f4a8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc067f4c6) */

undefined4 fib_route_seq_show(int param_1,uint *param_2)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  char *pcStack_30;

  iVar8 = **(int **)(param_1 + 0x48);
  if (param_2 == (uint *)0x1) {
    seq_printf(param_1,"%-127s\n",
               "Iface\tDestination\tGateway \tFlags\tRefCnt\tUse\tMetric\tMask\t\tMTU\tWindow\tIRTT"
              );
  }
  else {
    puVar6 = (uint *)param_2[2];
    uVar2 = *param_2;
    uVar2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
            uVar2 >> 0x18;
    if (puVar6 != (uint *)0x0) {
      pcStack_30 = "*";
      do {
        uVar3 = puVar6[2];
        iVar4 = 0x20 - (uint)*(byte *)((int)puVar6 + 0xf);
        uVar5 = 0;
        if (iVar4 != 0) {
          uVar5 = -1 << (0x20U - iVar4 & 0xff);
        }
        if (iVar4 != 0) {
          uVar5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                  uVar5 >> 0x18;
        }
        if (*(byte *)((int)puVar6 + 0xd) - 7 < 2) {
          uVar7 = 0x200;
        }
        else {
          uVar7 = 0;
        }
        if ((uVar3 != 0) && (*(int *)(uVar3 + 0x60) != 0)) {
          uVar7 = uVar7 | 2;
        }
        if (uVar5 == 0xffffffff) {
          uVar7 = uVar7 | 4;
        }
        if (((*(byte *)((int)puVar6 + 0xd) - 3 & 0xfd) != 0) && (puVar6[4] == *(uint *)(iVar8 + 8)))
        {
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0xc) + 0x7f;
          if (uVar3 == 0) {
            seq_printf(param_1,"*\t%08X\t%08X\t%04X\t%d\t%u\t%d\t%08X\t%d\t%u\t%u",uVar2,0,uVar7 | 1
                       ,0,0,0,uVar5,0,0,0);
          }
          else {
            iVar4 = *(int *)(uVar3 + 0x30);
            iVar9 = *(int *)(iVar4 + 0x1c);
            pcVar1 = *(char **)(uVar3 + 0x44);
            if (*(char **)(uVar3 + 0x44) == (char *)0x0) {
              pcVar1 = pcStack_30;
            }
            if (iVar9 != 0) {
              iVar9 = iVar9 + 0x28;
            }
            seq_printf(param_1,"%s\t%08X\t%08X\t%04X\t%d\t%u\t%d\t%08X\t%d\t%u\t%u",pcVar1,uVar2,
                       *(undefined4 *)(uVar3 + 0x60),uVar7 | 1,0,0,*(undefined4 *)(uVar3 + 0x2c),
                       uVar5,iVar9,*(undefined4 *)(iVar4 + 8),*(uint *)(iVar4 + 0xc) >> 3);
          }
          seq_pad(param_1,10);
        }
        puVar6 = (uint *)*puVar6;
      } while (puVar6 != (uint *)0x0);
    }
  }
  return 0;
}
