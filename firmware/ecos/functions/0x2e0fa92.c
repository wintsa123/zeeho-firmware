// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6a5da、FUN_ram_02e0fa4a、FUN_ram_02e6869e、FUN_ram_02e0f934、FUN_ram_02d8b4be，使用字符串 "<DSF preparse>read error"，并访问全局量 LAB_ram_02e0fac2，根据条件分支处理。
// 名称：FUN_ram_02e0fa92
// 地址：0x2e0fa92
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e0fa92(int param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 uVar4;
  code *pcVar5;
  int extraout_a1;
  int extraout_a1_00;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int unaff_gp;
  undefined4 local_38;
  uint local_34;

  local_38 = 0;
  *(undefined4 **)(unaff_gp + -0x1dec4) = param_2;
  *(undefined4 **)(param_1 + 0x100) = param_2;
  *(undefined4 *)(param_1 + 0x104) = param_3;
  iVar1 = (*(code *)*param_2)(param_3,param_4,0x8000,(code *)*param_2);
  if (iVar1 < 0x32) {
LAB_ram_02e0fac2:
    FUN_ram_02e6a5da("<DSF preparse>read error");
    iVar1 = -0x2a;
  }
  else {
    iVar1 = FUN_ram_02e0fa4a(param_1,param_4,0x8000,&local_38);
    if (iVar1 != 0) {
      return iVar1;
    }
    FUN_ram_02e6869e("[DSF parser] num_chan:%x sample_rate:%d bit_per_sample:%x dsf_byte_rate:%x block_align:%x\n"
                     ,*(undefined4 *)(param_1 + 0x10c),*(undefined4 *)(param_1 + 0x114),
                     *(undefined4 *)(param_1 + 0x118),*(undefined4 *)(param_1 + 0x15c),
                     *(undefined4 *)(param_1 + 0x11c));
    *(undefined4 *)(param_1 + 0x50) = 0x15;
    if ((2 < *(uint *)(param_1 + 0x10c)) || (8 < *(uint *)(param_1 + 0x114))) {
      FUN_ram_02e6a5da("<DSF preparse>unsupport file param");
      return -0x14;
    }
    if ((*(int *)(param_1 + 0xc) != 0) || (8 < *(uint *)(param_1 + 8))) {
      pcVar5 = *(code **)(*(int *)(unaff_gp + -0x1dec4) + 4);
      (*pcVar5)(param_3,pcVar5,0,0,0);
      if (extraout_a1 < 0) {
        FUN_ram_02e6a5da("<DSF preparse>seek error");
        return -0x36;
      }
      uVar2 = (*(code *)**(undefined4 **)(unaff_gp + -0x1dec4))
                        (param_3,param_4,0x8000,(code *)**(undefined4 **)(unaff_gp + -0x1dec4));
      if ((int)uVar2 < 8) goto LAB_ram_02e0fac2;
      iVar1 = 0;
      uVar7 = 0;
      uVar6 = 0;
      while( true ) {
        FUN_ram_02e0f934(param_1,param_4 + iVar1,uVar2,&local_34,uVar6);
        FUN_ram_02e6869e("[DSF parser] chunk_size:%d\n",local_34);
        if (*(int *)(param_1 + 0x1a8) != 0) break;
        uVar8 = uVar6 + local_34;
        if (uVar2 < local_34) {
          uVar7 = (uVar8 < uVar6) + uVar7;
          uVar2 = (uVar8 + 8 < uVar8) + uVar7;
          if ((uVar2 < *(uint *)(param_1 + 0xc)) ||
             ((*(uint *)(param_1 + 0xc) == uVar2 && (uVar8 + 8 < *(uint *)(param_1 + 8))))) {
            pcVar5 = *(code **)(*(int *)(unaff_gp + -0x1dec4) + 4);
            (*pcVar5)(param_3,pcVar5,uVar8,uVar7,0);
            if (extraout_a1_00 < 0) {
              pcVar3 = "<DSF preparse>seek error";
            }
            else {
              uVar2 = (*(code *)**(undefined4 **)(unaff_gp + -0x1dec4))
                                (param_3,param_4,0x8000,
                                 (code *)**(undefined4 **)(unaff_gp + -0x1dec4));
              if (7 < (int)uVar2) {
                iVar1 = 0;
                goto LAB_ram_02e0fc34;
              }
              pcVar3 = "<DSF preparse>read error";
            }
          }
          else {
            pcVar3 = "have reached to end.";
          }
          FUN_ram_02e6a5da(pcVar3);
          break;
        }
        uVar2 = uVar2 - local_34;
        iVar1 = iVar1 + local_34;
        uVar7 = uVar7 + (uVar8 < uVar6);
LAB_ram_02e0fc34:
        if ((*(uint *)(param_1 + 0xc) < uVar7) ||
           ((uVar6 = uVar8, *(uint *)(param_1 + 0xc) == uVar7 && (*(uint *)(param_1 + 8) < uVar8))))
        break;
      }
    }
    uVar4 = FUN_ram_02d8b4be(param_1 + 300);
    *(undefined4 *)(param_1 + 0x50) = uVar4;
    iVar1 = 0;
  }
  return iVar1;
}
