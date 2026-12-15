// 功能：非对齐 LDM/STM 模拟：按寄存器掩码逐字与内存块传输，处理基址写回，并统计 multi 事件
// 名称：do_alignment_ldmstm
// 地址：0xc0413e74
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0414020) */
/* WARNING: Removing unreachable block (ram,0xc0413f86) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 do_alignment_ldmstm(byte *param_1,uint param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;

  if ((int)(param_2 << 9) < 0) {
    printk(&DAT_c074a0a0);
    uVar2 = 0;
  }
  else {
    uVar5 = param_2 & 0xffff;
    param_3[0xf] = param_3[0xf] + 4;
    _DAT_c083623c = _DAT_c083623c + 1;
    iVar1 = __sw_hweight16(uVar5);
    uVar8 = (param_2 & 0xfffff) >> 0x10;
    pbVar6 = (byte *)param_3[uVar8];
    if ((param_2 & 0x800000) == 0) {
      pbVar7 = pbVar6 + iVar1 * -4;
      pbVar6 = pbVar7;
    }
    else {
      pbVar7 = pbVar6 + iVar1 * 4;
    }
    if (-1 < (int)((param_2 ^ param_2 >> 1) << 8)) {
      pbVar6 = pbVar6 + 4;
    }
    if (pbVar6 != param_1) {
      printk(&DAT_c074a0d4,param_3[0xf],param_2,param_1,pbVar6);
      show_regs(param_3);
    }
    if ((param_3[0x10] & 0xf) == 0) {
      if (uVar5 != 0) {
        puVar3 = param_3;
        do {
          if ((int)(uVar5 << 0x1f) < 0) {
            if ((param_2 & 0x100000) == 0) {
              uVar4 = *puVar3;
              *pbVar6 = (byte)uVar4;
              pbVar6[1] = (byte)(uVar4 >> 8);
              pbVar6[2] = (byte)(uVar4 >> 0x10);
              pbVar6[3] = (byte)(uVar4 >> 0x18);
            }
            else {
              *puVar3 = (uint)pbVar6[2] << 0x10 | (uint)pbVar6[1] << 8 | (uint)*pbVar6 |
                        (uint)pbVar6[3] << 0x18;
            }
            pbVar6 = pbVar6 + 4;
          }
          uVar5 = uVar5 >> 1;
          puVar3 = puVar3 + 1;
        } while (uVar5 != 0);
      }
    }
    else {
      puVar3 = param_3;
      for (; uVar5 != 0; uVar5 = uVar5 >> 1) {
        if ((int)(uVar5 << 0x1f) < 0) {
          if ((param_2 & 0x100000) == 0) {
            uVar4 = *puVar3;
            *pbVar6 = (byte)uVar4;
            pbVar6[1] = (byte)(uVar4 >> 8);
            pbVar6[2] = (byte)(uVar4 >> 0x10);
            pbVar6[3] = (byte)(uVar4 >> 0x18);
          }
          else {
            *puVar3 = (uint)pbVar6[2] << 0x10 | (uint)pbVar6[1] << 8 | (uint)*pbVar6 |
                      (uint)pbVar6[3] << 0x18;
          }
          pbVar6 = pbVar6 + 4;
        }
        puVar3 = puVar3 + 1;
      }
    }
    if ((param_2 & 0x200000) != 0) {
      param_3[uVar8] = (uint)pbVar7;
    }
    if ((param_2 & 0x108000) == 0x108000) {
      uVar2 = 3;
    }
    else {
      uVar2 = 3;
      param_3[0xf] = param_3[0xf] - 4;
    }
  }
  return uVar2;
}
