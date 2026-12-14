// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f34a0c、FUN_00f19ce4，使用字符串 "Extd"，并访问全局量 LAB_00f34c24，根据条件分支处理。
// 名称：FUN_00f34a88
// 地址：0xf34a88
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f34a88(int param_1,uint param_2,int param_3,int param_4,int param_5)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  char *pcVar10;
  uint uVar11;
  int iVar12;
  char *pcVar13;
  undefined8 uVar14;
  undefined1 uStack000001b8;
  undefined1 uStack000001b9;
  undefined1 uStack000001ba;
  undefined1 uStack000001bb;
  undefined1 uStack000001be;
  byte abStack_7ffffffe [2147483574];
  int aiStack_48 [7];
  char *local_2c;
  int local_28;
  char *local_24;

  iVar6 = -((*(int *)(param_1 + 0x14) + 0x3fU & 0xffffffc0) + 0x40);
  uVar14 = (**(code **)(param_1 + 100))
                     (*(undefined4 *)(param_1 + 4),param_2,1,(int)&param_5 + iVar6);
  if ((int)uVar14 == 1) {
    iVar9 = FUN_00f34a0c((int)&param_5 + iVar6,(int)((ulonglong)uVar14 >> 0x20));
    if (iVar9 == 0) {
      if (param_2 == 0) {
        param_5 = (uint)(byte)(&uStack000001ba)[iVar6] * 0x10000 +
                  (uint)(byte)(&uStack000001bb)[iVar6] * 0x1000000 +
                  (uint)(byte)(&uStack000001b9)[iVar6] * 0x100 +
                  (uint)(byte)(&uStack000001b8)[iVar6];
      }
      local_24 = (char *)((int)register0x00000054 + iVar6 + 0x1fe);
      pcVar13 = &uStack000001be + iVar6;
      pcVar8 = pcVar13;
      do {
        uVar11 = (uint)(byte)pcVar8[4];
        if (uVar11 == 0) {
LAB_00f34c24:
          if (param_2 != 0) goto LAB_00f34b74;
LAB_00f34c2c:
          param_4 = param_4 + 1;
        }
        else {
          if ((param_2 == 0) || (uVar11 != 0xf && (uVar11 & 0x7f) != 5)) {
            cVar2 = *pcVar8;
            local_28 = (uint)(byte)pcVar8[10] * 0x10000 + (uint)(byte)pcVar8[0xb] * 0x1000000 +
                       (uint)(byte)pcVar8[9] * 0x100 + (uint)(byte)pcVar8[8];
            bVar1 = pcVar8[0xe];
            bVar3 = pcVar8[0xf];
            bVar4 = pcVar8[0xd];
            bVar5 = pcVar8[0xc];
            *(uint *)((int)aiStack_48 + iVar6 + 8) = uVar11;
            *(int *)((int)aiStack_48 + iVar6 + 4) = param_4;
            local_2c = " Extd";
            if ((uVar11 & 0x7f) != 5 && uVar11 != 0xf) {
              local_2c = "";
            }
            *(int *)((int)aiStack_48 + iVar6) = param_5;
            iVar9 = local_28;
            pcVar7 = local_2c;
            pcVar10 = " Boot";
            if (cVar2 != -0x80) {
              pcVar10 = "";
            }
            *(char **)((int)aiStack_48 + iVar6 + 0x10) = pcVar10;
            *(char **)((int)aiStack_48 + iVar6 + 0xc) = pcVar7;
            FUN_00f19ce4("%3d\t%-10d\t%-10d\t%08x-%02x\t%02x%s%s\n",param_4,param_2 + iVar9,
                         (uint)bVar1 * 0x10000 + (uint)bVar3 * 0x1000000 + (uint)bVar4 * 0x100 +
                         (uint)bVar5);
            goto LAB_00f34c24;
          }
LAB_00f34b74:
          bVar1 = pcVar8[4];
          if ((bVar1 != 0) && (bVar1 != 0xf && (bVar1 & 0x7f) != 5)) goto LAB_00f34c2c;
        }
        pcVar8 = pcVar8 + 0x10;
        if (pcVar8 == local_24) {
          do {
            if (pcVar13[4] == 0xf || (pcVar13[4] & 0x7fU) == 5) {
              iVar9 = (uint)(byte)pcVar13[10] * 0x10000 + (uint)(byte)pcVar13[0xb] * 0x1000000 +
                      (uint)(byte)pcVar13[9] * 0x100 + (uint)(byte)pcVar13[8] + param_3;
              *(int *)((int)aiStack_48 + iVar6) = param_5;
              if (param_2 == 0) {
                iVar12 = iVar9;
              }
              else {
                iVar12 = param_3;
              }
              FUN_00f34a88(param_1,iVar9,iVar12,param_4);
            }
            pcVar13 = pcVar13 + 0x10;
          } while (pcVar13 != local_24);
          return;
        }
      } while( true );
    }
    pcVar8 = "bad MBR sector signature 0x%02x%02x\n";
    uVar11 = (uint)*(byte *)((int)register0x00000054 + iVar6 + 0x1fe);
    param_2 = (uint)*(byte *)((int)register0x00000054 + iVar6 + 0x1ff);
  }
  else {
    pcVar8 = "** Can\'t read partition table on %d:%d **\n";
    uVar11 = *(uint *)(param_1 + 4);
  }
  FUN_00f19ce4(pcVar8,uVar11,param_2);
  return;
}
