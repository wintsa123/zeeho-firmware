// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 block、FUN_ram_02e6869e、FUN_ram_02d1a134、FUN_ram_02d665cc、FUN_ram_02db4150，使用字符串 "[VCD Polling] Polling Routine Shutdown "，并访问全局量 LAB_ram_02d68678，根据条件分支处理。
// 名称：FUN_ram_02d68554
// 地址：0x2d68554
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02d68820) */

void FUN_ram_02d68554(void)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int unaff_gp;
  longlong lVar9;
  char local_4d;
  int local_4c;
  uint local_48;
  int local_44;
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  uint local_34;

  iVar8 = *(int *)(unaff_gp + -0x2558);
  *(undefined1 *)(iVar8 + 0xd1) = 1;
  do {
    if (*(char *)(iVar8 + 0x58) != '\0') {
      *(undefined1 *)(iVar8 + 0x58) = 0;
      FUN_ram_02e6869e("[VCD Polling] Polling Routine Shutdown\n");
      FUN_ram_02d1a134();
      return;
    }
    local_48 = 3;
    local_44 = 3;
    FUN_ram_02d665cc(&local_48);
    if (local_48 == 2) {
      iVar4 = FUN_ram_02db4150(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x60),&local_40);
      if (iVar4 != 0) {
        local_40 = 0;
        local_3c = 0;
      }
      uVar1 = local_3c;
      iVar4 = local_40;
      iVar7 = *(int *)(unaff_gp + -0x2558);
      if ((*(char *)(iVar7 + 0xb4) == '\x03') && (iVar2 = FUN_ram_02d63dca(), iVar2 == 0)) {
        uVar6 = 45000;
      }
      else {
        uVar6 = 90000;
      }
      uVar5 = FUN_ram_02d10d20(iVar4,uVar1,uVar6,0);
      if (*(int *)(iVar7 + 0xa8) == 2) {
        uVar5 = uVar5 + *(int *)(iVar7 + 0x300);
      }
      if ((*(uint *)(*(int *)(iVar7 + 0x50) + 8) <= uVar5) && (*(int *)(iVar7 + 0x8c) == 0)) {
        *(uint *)(iVar7 + 0xc4) = *(uint *)(iVar7 + 0xc4) | 4;
        FUN_ram_02d665cc(&local_44);
        if (local_44 == 2) {
          uVar5 = *(uint *)(*(int *)(unaff_gp + -0x2558) + 0xc4) & 0x103;
          if (uVar5 == 0) {
            local_38 = 0x20005;
            local_34 = uVar5;
            iVar4 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 8),&local_38,8);
            if (iVar4 == 0) {
              *(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x8c) = 1;
              FUN_ram_02d642ec(5);
              iVar4 = *(int *)(unaff_gp + -0x2558);
              *(uint *)(iVar4 + 0xc4) = *(uint *)(iVar4 + 0xc4) | 1;
              FUN_ram_02d1adb8(*(undefined4 *)(iVar4 + 0x28));
              pcVar3 = "[VCD Polling]: Send Stop Msg to VCD task\n";
              goto LAB_ram_02d68678;
            }
            *(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x8c) = 0;
          }
        }
        else {
          pcVar3 = "[VCD Polling]: UO Interrupt Repeat A-B\n";
LAB_ram_02d68678:
          FUN_ram_02e6869e(pcVar3);
        }
        *(uint *)(*(int *)(unaff_gp + -0x2558) + 0xc4) =
             *(uint *)(*(int *)(unaff_gp + -0x2558) + 0xc4) & 0xfffffffb;
      }
    }
    if (*(uint *)(iVar8 + 0x5c) < 2) {
      *(uint *)(iVar8 + 0x5c) = *(uint *)(iVar8 + 0x5c) + 1;
    }
    else {
      *(undefined4 *)(iVar8 + 0x5c) = 0;
      FUN_ram_02d64126(&local_48);
      FUN_ram_02d641d0(&local_44);
      if ((local_44 - 1U < 2) && (local_48 != 0xffffffff)) {
        if (local_48 == 1) {
          *(uint *)(*(int *)(unaff_gp + -0x2558) + 0xc4) =
               *(uint *)(*(int *)(unaff_gp + -0x2558) + 0xc4) | 4;
          FUN_ram_02d641d0(&local_40);
          if (local_40 == 0) {
            pcVar3 = "[VCD Polling] Interrupt StillCountDown By UO\n";
LAB_ram_02d68766:
            FUN_ram_02e6869e(pcVar3);
          }
          else {
            uVar5 = *(uint *)(*(int *)(unaff_gp + -0x2558) + 0xc4) & 0x103;
            if (uVar5 == 0) {
              local_38 = 0x2000b;
              local_34 = uVar5;
              iVar4 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 8),&local_38,8
                                      );
              if (iVar4 == 0) {
                FUN_ram_02d6417e();
                iVar4 = *(int *)(unaff_gp + -0x2558);
                *(uint *)(iVar4 + 0xc4) = *(uint *)(iVar4 + 0xc4) | 1;
                FUN_ram_02d1adb8(*(undefined4 *)(iVar4 + 0x28));
                pcVar3 = "[VCD Polling]: Send StillOff Msg to VCD task\n";
                goto LAB_ram_02d68766;
              }
              FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x1bfd,
                               "_VCD_NAV_StillCountDown_Check");
            }
          }
          *(uint *)(*(int *)(unaff_gp + -0x2558) + 0xc4) =
               *(uint *)(*(int *)(unaff_gp + -0x2558) + 0xc4) & 0xfffffffb;
        }
        else if (1 < local_48) {
          local_48 = local_48 - 1;
          FUN_ram_02d6417e();
          FUN_ram_02e6869e("[VCD Polling]: Still left [%d] sec\n",local_48);
        }
      }
      local_4c = 0;
      local_4d = '\x03';
      FUN_ram_02d6750e(&local_4c);
      FUN_ram_02d640d2(&local_4d);
      if (((local_4d == '\x01') && (local_4c == 0x10)) &&
         (FUN_ram_02d64566(&local_48), local_48 != 0)) {
        iVar4 = FUN_ram_02db4150(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x60),&local_40);
        if (iVar4 != 0) {
          local_40 = 0;
          local_3c = 0;
        }
        uVar1 = local_3c;
        iVar4 = local_40;
        uVar5 = FUN_ram_02d10d20(local_40,local_3c,90000,0);
        lVar9 = FUN_ram_02d1110c(iVar4,uVar1,90000,0);
        if (45000 < lVar9) {
          uVar5 = uVar5 + 1;
        }
        iVar4 = *(int *)(unaff_gp + -0x2558);
        if (*(int *)(iVar4 + 0xa8) == 2) {
          uVar5 = uVar5 + *(int *)(iVar4 + 0x300);
        }
        if (local_48 <= uVar5) {
          *(uint *)(iVar4 + 0xc4) = *(uint *)(iVar4 + 0xc4) | 4;
          FUN_ram_02d1adfc(*(undefined4 *)(iVar4 + 0x10),0xffffffff);
          FUN_ram_02d64566(&local_44);
          if (local_44 != 0) {
            uVar5 = *(uint *)(*(int *)(unaff_gp + -0x2558) + 0xc4) & 0x103;
            if (uVar5 == 0) {
              local_38 = 0x20005;
              local_34 = uVar5;
              iVar4 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 8),&local_38,8
                                      );
              if (iVar4 == 0) {
                FUN_ram_02d642ec(0xc);
                FUN_ram_02d64506(0);
                iVar4 = *(int *)(unaff_gp + -0x2558);
                *(uint *)(iVar4 + 0xc4) = *(uint *)(iVar4 + 0xc4) | 1;
                FUN_ram_02d1adb8(*(undefined4 *)(iVar4 + 0x28));
                FUN_ram_02e6869e("[VCD Polling]: Send Stop Msg to VCD task\n");
              }
              else {
                FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x1c8f,
                                 "_VCD_NAV_PlayTime_Check");
              }
            }
          }
          FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x10));
          *(uint *)(*(int *)(unaff_gp + -0x2558) + 0xc4) =
               *(uint *)(*(int *)(unaff_gp + -0x2558) + 0xc4) & 0xfffffffb;
        }
      }
    }
    FUN_ram_02d1aff2(0xfa);
  } while( true );
}
