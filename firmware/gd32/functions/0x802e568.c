// 功能：遍历待处理接收报文，针对启用且置位的记录比较新旧字段，根据位宽回写变更值并按配置调用通知，处理后清除 +0x11 的标志。
// 名称：FUN_0802e568
// 地址：0x802e568
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0802e6b2) */

void FUN_0802e568(void)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int local_38;
  undefined2 local_34;
  undefined1 local_32;
  undefined1 uStack_31;
  int local_30;
  int local_2c [2];

  DAT_20006aa2 = 0;
  uVar2 = 0;
  do {
    if (((uVar2 < 4) && (iVar3 = FUN_0802ee4c(uVar2,0), *(char *)(iVar3 + 0x11) != '\0')) &&
       (*(char *)(iVar3 + 0x10) != '\0')) {
      if ((code *)(&DAT_08057600)[(uint)DAT_20006aa2 * 3] != (code *)0x0) {
        (*(code *)(&DAT_08057600)[(uint)DAT_20006aa2 * 3])(*(undefined4 *)(iVar3 + 0x14),8);
      }
      piVar6 = (int *)(&DAT_08057604)[(uint)DAT_20006aa2 * 3];
      if (((piVar6 != (int *)0x0) && (iVar7 = *(int *)(iVar3 + 0x18), iVar7 != 0)) &&
         (iVar5 = *piVar6, iVar5 != 0)) {
        uVar4 = *(undefined4 *)(iVar3 + 0x14);
        do {
          FUN_0802ebd6(uVar4,*(undefined1 *)(iVar5 + 2),*(undefined1 *)(iVar5 + 3),0,local_2c);
          FUN_0802ebd6(iVar7,*(undefined1 *)(iVar5 + 2),*(undefined1 *)(iVar5 + 3),0,&local_30);
          if (local_2c[0] != local_30) {
            if ((*(char *)(iVar5 + 8) == '\x02') && (*(code **)(iVar5 + 4) != (code *)0x0)) {
              (**(code **)(iVar5 + 4))(local_2c);
            }
            bVar1 = *(byte *)(iVar5 + 3);
            if (bVar1 < 9) {
              local_32 = (undefined1)local_2c[0];
              FUN_0802eab4(&local_32,1,*(undefined4 *)(iVar3 + 0x18),*(undefined1 *)(iVar5 + 2),
                           bVar1,0,&uStack_31);
            }
            else if (bVar1 < 0x11) {
              local_34 = (undefined2)local_2c[0];
              FUN_0802eab4(&local_34,2,*(undefined4 *)(iVar3 + 0x18),*(undefined1 *)(iVar5 + 2),
                           bVar1,0,&uStack_31);
            }
            else {
              local_38 = local_2c[0];
              FUN_0802eab4(&local_38,3,*(undefined4 *)(iVar3 + 0x18),*(undefined1 *)(iVar5 + 2),
                           *(undefined1 *)(iVar5 + 3),0,&uStack_31);
            }
          }
          piVar6 = piVar6 + 1;
          iVar5 = *piVar6;
        } while (iVar5 != 0);
      }
      *(undefined1 *)(iVar3 + 0x11) = 0;
    }
    DAT_20006aa2 = DAT_20006aa2 + 1;
    uVar2 = (&DAT_080575fc)[(uint)DAT_20006aa2 * 6];
  } while (uVar2 != 0xffff);
  return;
}
