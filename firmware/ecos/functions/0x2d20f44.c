// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d28ab4、FUN_ram_02d20b5a、FUN_ram_02d20840、FUN_ram_02d205e8，使用字符串 "[vin_ipc] FATAL! Input arg is NULL! "，并访问全局量 LAB_ram_02d212b4，根据条件分支处理。
// 名称：FUN_ram_02d20f44
// 地址：0x2d20f44
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d20f44(ushort *param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  if (param_1 == (ushort *)0x0) {
    FUN_ram_02e6869e("[vin_ipc] FATAL! Input arg is NULL!\n");
    return 0xffffffff;
  }
  uVar1 = *param_1;
  if (uVar1 == 0x4001) {
    uVar2 = FUN_ram_02d28ab4();
  }
  else if (uVar1 < 0x4002) {
    if (uVar1 == 0x2006) {
      iVar3 = FUN_ram_02d20b5a(&local_3c);
      *(int *)(param_1 + 2) = iVar3;
      if (iVar3 == 0) {
        *(undefined4 *)(param_1 + 6) = local_3c;
        *(undefined4 *)(param_1 + 8) = local_38;
        *(undefined4 *)(param_1 + 0xc) = local_30;
        *(undefined4 *)(param_1 + 10) = local_34;
        *(undefined4 *)(param_1 + 0xe) = local_2c;
        return 0;
      }
      FUN_ram_02e6869e("[vin_ipc] %s Error.\n","videoin_take_snapshot");
      param_1[6] = 0;
      param_1[7] = 0;
      param_1[8] = 0;
      param_1[9] = 0;
      return 0;
    }
    if (uVar1 < 0x2007) {
      if (uVar1 == 0x2002) {
        uVar2 = FUN_ram_02d20840(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 6),
                                 *(undefined4 *)(param_1 + 4));
      }
      else if (uVar1 < 0x2003) {
        if (uVar1 == 0x2000) {
          uVar2 = FUN_ram_02d205e8(*(undefined4 *)(param_1 + 4));
        }
        else {
          if (uVar1 < 0x2001) {
            if (uVar1 != 0x1000) goto LAB_ram_02d212b4;
            uVar2 = FUN_ram_02d28e78();
            *(undefined4 *)(param_1 + 6) = uVar2;
            goto LAB_ram_02d21224;
          }
          uVar2 = FUN_ram_02d2071e(*(undefined4 *)(param_1 + 4));
        }
      }
      else if (uVar1 == 0x2004) {
        uVar2 = FUN_ram_02d20b18();
      }
      else {
        if (0x2004 < uVar1) {
          iVar3 = FUN_ram_02d20ba0(*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 4),
                                   param_1 + 8);
          if (iVar3 != 0) {
            FUN_ram_02e6869e("[vin_ipc] get mirror setting fail.(%d)\n",iVar3);
          }
          *(int *)(param_1 + 2) = iVar3;
          return 0;
        }
        iVar3 = *(int *)(param_1 + 6);
        if (iVar3 == 1) {
          uVar2 = FUN_ram_02d20a9e(*(int *)(param_1 + 8) == 1);
        }
        else if (iVar3 == 2) {
          uVar2 = FUN_ram_02d20abe(*(int *)(param_1 + 8) == 1);
        }
        else if (iVar3 == 0) {
          uVar2 = FUN_ram_02d20a3c(*(int *)(param_1 + 8) == 1,*(undefined4 *)(param_1 + 4));
        }
        else {
          uVar2 = 0xffffffff;
        }
      }
    }
    else if (uVar1 == 0x3001) {
      iVar3 = FUN_ram_02d28e78();
      if (iVar3 != 1) {
LAB_ram_02d21224:
        param_1[2] = 0;
        param_1[3] = 0;
        return 0;
      }
      iVar3 = FUN_ram_02d29102();
      if (iVar3 == 0) {
        uVar2 = FUN_ram_02d28f6c(*(undefined4 *)(param_1 + 6),0);
        *(undefined4 *)(param_1 + 2) = uVar2;
        return 0;
      }
      uVar2 = FUN_ram_02d28f6c(*(undefined4 *)(param_1 + 6),1);
    }
    else if (uVar1 < 0x3002) {
      if (uVar1 == 0x2008) {
        if (*(int *)(param_1 + 6) == 1) {
          uVar2 = FUN_ram_02d20af8();
        }
        else {
          uVar2 = FUN_ram_02d20acc(*(int *)(param_1 + 8) == 1);
        }
      }
      else {
        if (0x2007 < uVar1) {
          if (uVar1 == 0x3000) {
            FUN_ram_02d10b6c(&local_3c,0,0x1c);
            local_3c = *(undefined4 *)(param_1 + 6);
            iVar3 = FUN_ram_02d28e9c(&local_3c);
            *(int *)(param_1 + 2) = iVar3;
            if (iVar3 == 0) {
              *(undefined4 *)(param_1 + 6) = local_3c;
              *(undefined4 *)(param_1 + 8) = local_38;
              *(undefined4 *)(param_1 + 10) = local_34;
              *(undefined4 *)(param_1 + 0xc) = local_30;
              *(undefined4 *)(param_1 + 0xe) = local_2c;
              *(undefined4 *)(param_1 + 0x10) = local_28;
            }
            else {
              param_1[6] = 0xffff;
              param_1[7] = 0xffff;
              param_1[8] = 0xffff;
              param_1[9] = 0xffff;
              local_24 = 0;
              param_1[10] = 0;
              param_1[0xb] = 0;
              param_1[0xc] = 0;
              param_1[0xd] = 0;
              param_1[0xe] = 0;
              param_1[0xf] = 0;
              param_1[0x10] = 0;
              param_1[0x11] = 0;
            }
            *(undefined4 *)(param_1 + 0x12) = local_24;
            return 0;
          }
          goto LAB_ram_02d212b4;
        }
        uVar2 = FUN_ram_02d20b90();
      }
    }
    else if (uVar1 == 0x3003) {
      uVar2 = FUN_ram_02d2910e();
    }
    else if (uVar1 < 0x3003) {
      uVar2 = FUN_ram_02d28e84();
    }
    else {
      if (uVar1 != 0x4000) goto LAB_ram_02d212b4;
      uVar2 = FUN_ram_02d28aa2();
    }
  }
  else if (uVar1 == 0x5001) {
    uVar2 = FUN_ram_02d20ef6();
  }
  else {
    if (0x5001 < uVar1) {
      if (uVar1 == 0x6003) {
        return 0;
      }
      if (uVar1 < 0x6004) {
        if (uVar1 == 0x6001) {
          FUN_ram_02d20f1e();
          return 0;
        }
        if (0x6001 < uVar1) {
          FUN_ram_02d20f38(*(int *)(param_1 + 6) == 1);
          return 0;
        }
        if (uVar1 == 0x6000) {
          FUN_ram_02d20f10();
          return 0;
        }
      }
      else {
        if (uVar1 == 0x6005) {
          uVar2 = FUN_ram_02ddb8c0(param_1 + 6);
          goto LAB_ram_02d210b4;
        }
        if (uVar1 < 0x6005) {
          FUN_ram_02d29986();
          return 0;
        }
        if (uVar1 == 0x6006) {
          FUN_ram_02e36cda(1);
          FUN_ram_02e36cf2(1,2);
          return 0;
        }
        if (uVar1 == 0x6007) {
          FUN_ram_02e36cf2(0,2);
          FUN_ram_02e36cda(0);
          return 0;
        }
      }
LAB_ram_02d212b4:
      FUN_ram_02e6869e("[vin_ipc] ERROR! Unknown command type: 0x%x\n",uVar1);
      return 0xfffffffe;
    }
    if (uVar1 == 0x4005) {
      uVar2 = FUN_ram_02d28de2();
    }
    else if (uVar1 < 0x4006) {
      if (uVar1 == 0x4003) {
        uVar2 = FUN_ram_02d28b00(*(int *)(param_1 + 6) == 1);
      }
      else if (uVar1 < 0x4004) {
        uVar2 = FUN_ram_02d29072();
      }
      else {
        uVar2 = FUN_ram_02d28b30(*(undefined4 *)(param_1 + 6));
      }
    }
    else if (uVar1 == 0x4007) {
      uVar2 = FUN_ram_02d20ca2(param_1 + 6);
    }
    else if (uVar1 < 0x4007) {
      uVar2 = FUN_ram_02d20bf6(*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 10));
    }
    else {
      if (uVar1 != 0x5000) goto LAB_ram_02d212b4;
      uVar2 = FUN_ram_02d20edc();
    }
  }
LAB_ram_02d210b4:
  *(undefined4 *)(param_1 + 2) = uVar2;
  return 0;
}
