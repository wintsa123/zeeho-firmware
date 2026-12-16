// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02d74240、FUN_ram_02d74138，操作全局量 LAB_ram_02d745f4、LAB_ram_02d7468c，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_ram_02d743f0
// 地址：0x2d743f0
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d743f0(uint *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 uStack_5c;
  undefined1 local_5b;
  byte local_58;
  undefined2 uStack_57;
  byte bStack_55;
  undefined1 uStack_54;
  undefined1 local_53;
  undefined2 uStack_52;
  undefined1 local_50;
  undefined1 local_4f;
  undefined1 local_48 [2];
  undefined1 local_46;
  undefined1 local_45;
  undefined1 local_44;
  undefined1 local_43;
  undefined1 local_3f;
  byte local_3e;
  undefined1 *local_3c;
  undefined4 local_38;

  FUN_ram_02d10b6c(local_48,0,0x28);
  FUN_ram_02d10b6c(&uStack_5c,0,0x14);
  local_38 = 0x14;
  local_3c = &uStack_5c;
  switch((char)*param_1) {
  case '\0':
    local_3e = (byte)(*param_1 >> 2) & 0xc0;
    local_38 = 8;
    local_3f = 8;
    local_48[0] = 0xa4;
    iVar3 = FUN_ram_02d74240(local_48);
    if (iVar3 == 0) {
      bVar4 = *(byte *)((int)param_1 + 1) & 0xfc | bStack_55 << 6;
LAB_ram_02d745f4:
      *(byte *)((int)param_1 + 1) = bVar4;
      return 0;
    }
    break;
  case '\x01':
    local_3e = (byte)(*param_1 >> 2) & 0xc0 | 1;
    local_38 = 0x10;
    local_3f = 0x10;
    local_5b = 0xe;
    local_48[0] = 0xa3;
    uVar6 = *(undefined4 *)((int)param_1 + 2);
    uVar7 = *(undefined4 *)((int)param_1 + 6);
    local_58 = (byte)uVar6;
    uStack_57 = (undefined2)((uint)uVar6 >> 8);
    bStack_55 = (byte)((uint)uVar6 >> 0x18);
    uStack_54 = (undefined1)uVar7;
    local_53 = (undefined1)((uint)uVar7 >> 8);
    uStack_52 = (undefined2)((uint)uVar7 >> 0x10);
    local_50 = *(undefined1 *)((int)param_1 + 10);
    local_4f = *(undefined1 *)((int)param_1 + 0xb);
    iVar3 = FUN_ram_02d74240(local_48);
    uVar5 = 2;
    iVar2 = 0;
    if (iVar3 == 0) goto LAB_ram_02d7468c;
    break;
  case '\x02':
    local_3e = (byte)(*param_1 >> 2) & 0xc0 | 2;
    local_38 = 0xc;
    local_3f = 0xc;
    local_48[0] = 0xa4;
    iVar3 = FUN_ram_02d74240(local_48);
    if (iVar3 == 0) {
      *(uint *)((int)param_1 + 2) = CONCAT13(bStack_55,CONCAT21(uStack_57,local_58));
      *(undefined1 *)((int)param_1 + 6) = uStack_54;
      return 0;
    }
    break;
  case '\x03':
    local_3e = (byte)(*param_1 >> 2) & 0xc0 | 1;
    local_38 = 0x10;
    local_3f = 0x10;
    local_48[0] = 0xa4;
    iVar3 = FUN_ram_02d74240(local_48);
    if (iVar3 == 0) {
      *(uint *)((int)param_1 + 2) = CONCAT13(bStack_55,CONCAT21(uStack_57,local_58));
      *(uint *)((int)param_1 + 6) = CONCAT22(uStack_52,CONCAT11(local_53,uStack_54));
      *(undefined1 *)((int)param_1 + 10) = local_50;
      *(undefined1 *)((int)param_1 + 0xb) = local_4f;
      return 0;
    }
    break;
  case '\x04':
    local_3e = (byte)(*param_1 >> 2) & 0xc0 | 3;
    local_38 = 0xc;
    local_3f = 0xc;
    local_5b = 10;
    local_48[0] = 0xa3;
    uVar6 = *(undefined4 *)((int)param_1 + 2);
    local_58 = (byte)uVar6;
    uStack_57 = (undefined2)((uint)uVar6 >> 8);
    bStack_55 = (byte)((uint)uVar6 >> 0x18);
    uStack_54 = *(undefined1 *)((int)param_1 + 6);
    iVar2 = FUN_ram_02d74240(local_48);
    uVar5 = 6;
    if (iVar2 == 0) {
      uVar5 = 5;
    }
LAB_ram_02d7468c:
    *(undefined1 *)param_1 = uVar5;
    return iVar2;
  default:
    iVar3 = -1;
    break;
  case '\a':
    local_3e = (byte)(*param_1 >> 2) & 0xc0 | 4;
    local_38 = 0xc;
    local_3f = 0xc;
    uVar1 = param_1[2];
    local_48[0] = 0xa4;
    local_43 = (undefined1)uVar1;
    local_44 = (undefined1)(uVar1 >> 8);
    local_46 = (undefined1)(uVar1 >> 0x18);
    local_45 = (undefined1)(uVar1 >> 0x10);
    iVar3 = FUN_ram_02d74240(local_48);
    if (iVar3 == 0) {
      *(byte *)(param_1 + 3) =
           (byte)param_1[3] & 0xf0 | local_58 << 7 | (local_58 >> 6 & 1) << 1 | local_58 >> 2 & 0xc;
      if ((param_1[3] & 1) == 0) {
        *(byte *)(param_1 + 3) = (byte)param_1[3] & 0xf3;
      }
      FUN_ram_02d74138(param_1[3] >> 2 & 3);
      *(uint *)((int)param_1 + 2) = CONCAT13(uStack_54,CONCAT12(bStack_55,uStack_57));
      *(undefined1 *)((int)param_1 + 6) = local_53;
      return 0;
    }
    break;
  case '\b':
    local_3e = (byte)((*param_1 >> 10 & 1) << 6) | 5;
    local_38 = 8;
    local_3f = 8;
    local_48[0] = 0xa4;
    iVar3 = FUN_ram_02d74240(local_48);
    if (iVar3 == 0) {
      bVar4 = *(byte *)((int)param_1 + 1) & 0xfb | (bStack_55 & 1) << 2;
      goto LAB_ram_02d745f4;
    }
    break;
  case '\t':
    local_3e = (byte)(*param_1 >> 2) & 0xc0 | 0x3f;
    local_3f = 0x14;
    local_48[0] = 0xa4;
    iVar3 = FUN_ram_02d74240(local_48);
    return iVar3;
  }
  return iVar3;
}
