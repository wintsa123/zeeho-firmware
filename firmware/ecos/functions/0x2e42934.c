// 功能：按记录首字节分派显示调试数据，处理寄存器组及字节序，长度 18 时逐项读写四个 Gamma 值。
// 名称：FUN_ram_02e42934
// 地址：0x2e42934
// 组件：eCos
// 反编译器：Ghidra 12.2，结合静态指令复核

undefined4 FUN_ram_02e42934(byte *param_1)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  ushort *puVar5;
  int iVar6;
  int iVar7;
  int unaff_gp;

  uVar4 = (uint)*param_1;
  if (10 < uVar4 - 8) {
    return 0;
  }
  // 按 0x2e4295c 的 11 个偏移限定跳转目标，重复项合并到同一分支。
  switch(uVar4 - 8) {
  case 0:
  case 2:
  case 6:
    if (uVar4 == 10) {
      *(ushort *)(param_1 + 4) = *(ushort *)(param_1 + 4) << 8 | *(ushort *)(param_1 + 4) >> 8;
      *(ushort *)(param_1 + 6) = *(ushort *)(param_1 + 6) << 8 | *(ushort *)(param_1 + 6) >> 8;
    }
    else if (uVar4 == 0xe) {
      uVar2 = *(uint *)(param_1 + 4);
      *(uint *)(param_1 + 4) =
           ((uVar2 & 0xff0000) << 8 | (uVar2 & 0xff000000) >> 8) >> 0x10 |
           ((uVar2 & 0xff) << 8 | (uVar2 & 0xff00) >> 8) << 0x10;
      uVar2 = *(uint *)(param_1 + 8);
      *(uint *)(param_1 + 8) =
           ((uVar2 & 0xff0000) << 8 | (uVar2 & 0xff000000) >> 8) >> 0x10 |
           ((uVar2 & 0xff) << 8 | (uVar2 & 0xff00) >> 8) << 0x10;
    }
    if (param_1[3] == 0xc) {
      if (param_1[1] == 1) {
        if (uVar4 == 0xe) {
          uVar3 = *(undefined4 *)
                   (((uint)param_1[4] + *(int *)(unaff_gp + 0xf4c) * 0x20 + 0x27000000) * 4);
          *param_1 = 7;
          param_1[1] = (byte)((uint)uVar3 >> 0x18);
          param_1[2] = (byte)((uint)uVar3 >> 0x10);
          param_1[3] = (byte)((uint)uVar3 >> 8);
          param_1[4] = (byte)uVar3;
        }
      }
      else if (uVar4 == 10) {
        if ((*(short *)(param_1 + 4) == 0xff) && (param_1[1] == 2)) {
          *(uint *)(unaff_gp + 0xf4c) = (uint)*(ushort *)(param_1 + 6);
          FUN_ram_02e6869e("[%s:%d] bank = %d\n","SDebug_SPV91xxMoon_Operation",0x629, *(uint *)(unaff_gp + 0xf4c));
        }
      }
      else if (uVar4 == 0xe) {
        *(uint *)((*(int *)(param_1 + 4) + 0x27000000 + *(int *)(unaff_gp + 0xf4c) * 0x20) * 4) =
             (uint)*(ushort *)(param_1 + 8);
      }
    }
    break;
  case 10:
    *(ushort *)(param_1 + 6) = *(ushort *)(param_1 + 6) << 8 | *(ushort *)(param_1 + 6) >> 8;
    *(ushort *)(param_1 + 8) = *(ushort *)(param_1 + 8) << 8 | *(ushort *)(param_1 + 8) >> 8;
    puVar5 = (ushort *)(param_1 + 8);
    *(ushort *)(param_1 + 10) = *(ushort *)(param_1 + 10) << 8 | *(ushort *)(param_1 + 10) >> 8;
    *(ushort *)(param_1 + 0xc) = *(ushort *)(param_1 + 0xc) << 8 | *(ushort *)(param_1 + 0xc) >> 8;
    *(ushort *)(param_1 + 0xe) = *(ushort *)(param_1 + 0xe) << 8 | *(ushort *)(param_1 + 0xe) >> 8;
    if (param_1[1] == 0) {
      uRam9c007380 = uRam9c007380 & 0xfffffffc | 0x8010 | (param_1[2] & 3) << 2;
      iVar7 = 0;
      do {
        uRam9c0073ec = (uint)*(ushort *)(param_1 + 6) + iVar7 & 0x1ff;
        uVar1 = *puVar5;
        puVar5 = puVar5 + 1;
        iVar7 = iVar7 + 1;
        uRam9c0073f0 = uVar1 & 0xfff;
        uRam9c007380 = uRam9c007380 & 0xfffffffe | 2;
        FUN_ram_02d19c30(100);
      } while (iVar7 != 4);
      uRam9c007380 = uRam9c007380 & 0xfffffffe;
    }
    else {
      uRam9c007380 = uRam9c007380 & 0xfffffffc | 2 | (param_1[2] & 3) << 2;
      iVar7 = 0;
      do {
        uRam9c0073ec = (uint)*(ushort *)(param_1 + 6) + iVar7 & 0x1ff;
        FUN_ram_02d19c30(100);
        // 0x2e42ac2 为 or_srli，寄存器只读一次。
        uVar2 = uRam9c0073f0;
        uVar1 = (ushort)((uVar2 << 8) | (uVar2 >> 8));
        *puVar5 = uVar1;
        puVar5 = puVar5 + 1;
        iVar6 = iVar7 + 1;
        FUN_ram_02e6869e("[%s:%d] data->m_GammaCmd.value[%d] = %d\n","SDebug_Tuning_Gamma",0x655,iVar7,uVar1);
        iVar7 = iVar6;
      } while (iVar6 != 4);
      *(ushort *)(param_1 + 6) = *(ushort *)(param_1 + 6) << 8 | *(ushort *)(param_1 + 6) >> 8;
      uRam9c007380 = uRam9c007380 & 0xfffffffe;
    }
  }
  return 0;
}
