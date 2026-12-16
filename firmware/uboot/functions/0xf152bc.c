// 功能：处理 usb 命令，分派 USB 初始化、复位、枚举和存储设备操作。
// 名称：FUN_00f152bc
// 地址：0xf152bc
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

int FUN_00f152bc(uint cmd,uint flag,uint argc,uint argv)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  int *piVar6;
  byte *pbVar7;
  int iVar8;
  undefined4 uVar9;
  undefined1 auStack_38 [32];

  if ((int)argc < 2) {
    return -1;
  }
  iVar2 = FUN_00f57e6c(*(undefined4 *)(argv + 4),DAT_00f159a0,5);
  if ((iVar2 == 0) || (iVar2 = FUN_00f57e6c(*(undefined4 *)(argv + 4),DAT_00f159a8,5), iVar2 == 0))
  {
    piVar6 = DAT_00f159a4;
    FUN_00f096ec(0x9c);
    iVar2 = 5;
    do {
      FUN_00f15ac0();
      FUN_00f19ce4(DAT_00f159b0);
      iVar3 = FUN_00f16890();
      if (-1 < iVar3) {
        iVar3 = FUN_00f183e8(1);
        *piVar6 = iVar3;
        if (iVar3 == -1) {
          FUN_00f19ce4(DAT_00f159ac,iVar2);
          if (iVar2 == 1) {
            return 1;
          }
          FUN_00f5825c(100);
        }
        else {
          iVar2 = 1;
          FUN_00f19ce4(DAT_00f159b4);
        }
      }
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    return 0;
  }
  iVar2 = FUN_00f57e6c(*(undefined4 *)(argv + 4),DAT_00f159c0,4);
  if (iVar2 == 0) {
    FUN_00f19ce4(DAT_00f159c4);
    FUN_00f15ac0();
    return 0;
  }
  if (*DAT_00f159c8 == '\0') {
    uVar4 = DAT_00f159cc;
    goto LAB_00f153fc;
  }
  iVar2 = FUN_00f57e6c(*(undefined4 *)(argv + 4),DAT_00f159b8,4);
  if (iVar2 == 0) {
    FUN_00f19c9c(DAT_00f159bc);
    iVar2 = 0;
    do {
      iVar3 = FUN_00f16174(iVar2);
      if (iVar3 == 0) {
        return 0;
      }
      if (*(int *)(iVar3 + 0x964) == 0) {
        FUN_00f57fa0(auStack_38,0,0x20);
        FUN_00f14d08(iVar3,auStack_38);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x20);
    return 0;
  }
  iVar2 = FUN_00f57e6c(*(undefined4 *)(argv + 4),DAT_00f159d0,3);
  if (iVar2 == 0) {
    iVar2 = 0;
    if (argc == 2) {
      do {
        iVar3 = FUN_00f16174(iVar2);
        if (iVar3 == 0) {
          return 0;
        }
        FUN_00f15184();
        iVar2 = iVar2 + 1;
        FUN_00f14f64(iVar3);
      } while (iVar2 != 0x20);
      return 0;
    }
    uVar4 = FUN_00f58b4c(*(undefined4 *)(argv + 8),0,10);
    FUN_00f19ce4(DAT_00f159d4,uVar4);
    iVar2 = FUN_00f14ccc(uVar4);
    if (iVar2 != 0) {
      FUN_00f15184();
      FUN_00f14f64(iVar2);
      return 0;
    }
    uVar4 = DAT_00f159d8;
    goto LAB_00f1595c;
  }
  iVar2 = FUN_00f57e6c(*(undefined4 *)(argv + 4),DAT_00f159dc,4);
  if (iVar2 == 0) {
    if ((int)argc < 5) {
      return -1;
    }
    pbVar5 = (byte *)FUN_00f58b4c(*(undefined4 *)(argv + 8),0,10);
    piVar6 = (int *)FUN_00f14ccc();
    if (piVar6 == (int *)0x0) {
      uVar4 = DAT_00f159e0;
    }
    else {
      pbVar7 = (byte *)FUN_00f58b4c(*(undefined4 *)(argv + 0xc),0,10);
      pbVar5 = *(byte **)(argv + 0x10);
      if ((int)pbVar7 <= piVar6[599]) {
        bVar1 = *pbVar5;
        if (bVar1 == 0x53) {
LAB_00f155d4:
          iVar2 = 3;
          FUN_00f19ce4(DAT_00f159f0);
        }
        else if (bVar1 < 0x54) {
          if (bVar1 != 0x4a) {
            if (bVar1 < 0x4b) {
              if (bVar1 == 0x46) {
LAB_00f155f4:
                iVar2 = 5;
                FUN_00f19ce4(DAT_00f159f8);
                goto LAB_00f1560c;
              }
            }
            else {
              if (bVar1 == 0x4b) goto LAB_00f155c4;
              if (bVar1 == 0x50) goto LAB_00f155e4;
            }
LAB_00f15604:
            uVar4 = DAT_00f159fc;
            goto LAB_00f1553c;
          }
LAB_00f155b4:
          iVar2 = 1;
          FUN_00f19ce4(DAT_00f159e8);
        }
        else {
          if (bVar1 != 0x6b) {
            if (bVar1 < 0x6c) {
              if (bVar1 == 0x66) goto LAB_00f155f4;
              if (bVar1 == 0x6a) goto LAB_00f155b4;
            }
            else {
              if (bVar1 == 0x70) {
LAB_00f155e4:
                iVar2 = 4;
                FUN_00f19ce4(DAT_00f159f4);
                goto LAB_00f1560c;
              }
              if (bVar1 == 0x73) goto LAB_00f155d4;
            }
            goto LAB_00f15604;
          }
LAB_00f155c4:
          iVar2 = 2;
          FUN_00f19ce4(DAT_00f159ec);
        }
LAB_00f1560c:
        if (pbVar7 == (byte *)0x0) {
          FUN_00f19ce4(DAT_00f15a04);
        }
        else {
          FUN_00f19ce4(DAT_00f15a00,pbVar7);
        }
        if (pbVar7 != (byte *)0x0) {
          uVar4 = 0x15;
        }
        else {
          uVar4 = 2;
        }
        if (pbVar7 != (byte *)0x0) {
          uVar9 = 0x23;
        }
        else {
          uVar9 = 0;
        }
        iVar2 = FUN_00f15b58(piVar6,piVar6[0x1b] | 0x80000000U | *piVar6 << 8,3,uVar9,uVar4,
                             (uint)pbVar7 & 0xffff | iVar2 << 8,0,0,100);
        if (iVar2 != -1) {
          uVar4 = DAT_00f15a0c;
          goto LAB_00f1595c;
        }
        uVar4 = DAT_00f15a08;
        goto LAB_00f153fc;
      }
      uVar4 = DAT_00f159e4;
      pbVar5 = pbVar7;
    }
LAB_00f1553c:
    FUN_00f19ce4(uVar4,pbVar5);
    return 1;
  }
  iVar2 = FUN_00f57e6c(*(undefined4 *)(argv + 4),DAT_00f15a10,4);
  if (iVar2 == 0) {
    iVar2 = FUN_00f17e58();
    return iVar2;
  }
  iVar2 = FUN_00f57e6c(*(undefined4 *)(argv + 4),DAT_00f15a14,4);
  if (iVar2 == 0) {
    if (argc == 2) {
      iVar2 = 0;
      iVar3 = 0;
      while (iVar8 = FUN_00f17e14(iVar3), iVar8 != 0) {
        if (*(char *)(iVar8 + 0xb) != -1) {
          iVar2 = iVar2 + 1;
          if (iVar3 != 0) {
            FUN_00f19ce4(DAT_00f15a18);
          }
          FUN_00f34478(iVar8);
        }
        iVar3 = iVar3 + 1;
      }
      if (iVar2 != 0) {
        return 0;
      }
    }
    else {
      FUN_00f58b4c(*(undefined4 *)(argv + 8),0,0x10);
      iVar2 = FUN_00f17e14();
      if ((iVar2 != 0) && (*(char *)(iVar2 + 0xb) != -1)) {
        FUN_00f34478();
        return 0;
      }
    }
    uVar4 = DAT_00f15a1c;
    goto LAB_00f153fc;
  }
  iVar2 = FUN_00f57e40(*(undefined4 *)(argv + 4),DAT_00f15a20);
  piVar6 = DAT_00f159a4;
  if (iVar2 == 0) {
    if (-1 < *DAT_00f159a4) {
      if (argc == 5) {
        uVar4 = FUN_00f58b4c(*(undefined4 *)(argv + 8),0,0x10);
        uVar9 = FUN_00f58b4c(*(undefined4 *)(argv + 0xc),0,0x10);
        iVar2 = FUN_00f58b4c(*(undefined4 *)(argv + 0x10),0,0x10);
        FUN_00f19ce4(DAT_00f15a28,*piVar6,uVar9,iVar2);
        iVar3 = FUN_00f17e14(*piVar6);
        iVar3 = (**(code **)(iVar3 + 100))(*piVar6,uVar9,iVar2,uVar4);
        uVar4 = DAT_00f15a2c;
        goto LAB_00f158b8;
      }
      goto LAB_00f15814;
    }
LAB_00f15788:
    uVar4 = DAT_00f15a24;
  }
  else {
LAB_00f15814:
    iVar2 = FUN_00f57e40(*(undefined4 *)(argv + 4),DAT_00f15a30);
    piVar6 = DAT_00f159a4;
    if (iVar2 == 0) {
      if (*DAT_00f159a4 < 0) goto LAB_00f15788;
      if (argc == 5) {
        uVar4 = FUN_00f58b4c(*(undefined4 *)(argv + 8),0,0x10);
        uVar9 = FUN_00f58b4c(*(undefined4 *)(argv + 0xc),0,0x10);
        iVar2 = FUN_00f58b4c(*(undefined4 *)(argv + 0x10),0,0x10);
        FUN_00f19ce4(DAT_00f15a34,*piVar6,uVar9,iVar2);
        iVar3 = FUN_00f17e14(*piVar6);
        iVar3 = (**(code **)(iVar3 + 0x68))(*piVar6,uVar9,iVar2,uVar4);
        uVar4 = DAT_00f15a38;
LAB_00f158b8:
        uVar9 = DAT_00f15a40;
        if (iVar3 == iVar2) {
          uVar9 = DAT_00f15a3c;
        }
        FUN_00f19ce4(uVar4,iVar3,uVar9);
        return (uint)(iVar3 != iVar2);
      }
    }
    iVar2 = FUN_00f57e6c(*(undefined4 *)(argv + 4),DAT_00f15a44,3);
    piVar6 = DAT_00f159a4;
    if (iVar2 != 0) {
      return -1;
    }
    if (argc != 3) {
      FUN_00f19ce4(DAT_00f15a48,*DAT_00f159a4);
      iVar2 = FUN_00f17e14(*piVar6);
      FUN_00f3422c();
      return (uint)(*(char *)(iVar2 + 0xb) == -1);
    }
    iVar2 = FUN_00f58b4c(*(undefined4 *)(argv + 8),0,10);
    FUN_00f19ce4(DAT_00f15a48,iVar2);
    iVar3 = FUN_00f17e14(iVar2);
    if (iVar3 != 0) {
      FUN_00f19ce4(DAT_00f15a50,iVar2);
      FUN_00f3422c(iVar3);
      uVar4 = DAT_00f15a54;
      if (*(char *)(iVar3 + 0xb) == -1) {
        return 1;
      }
      *DAT_00f159a4 = iVar2;
LAB_00f1595c:
      FUN_00f19ce4(uVar4);
      return 0;
    }
    uVar4 = DAT_00f15a4c;
  }
LAB_00f153fc:
  FUN_00f19ce4(uVar4);
  return 1;
}
