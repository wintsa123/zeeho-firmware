// 功能：遍历全部活跃超级块：获取临时引用与 s_umount 读锁后对 SB_ACTIVE 项调用回调，结束后释放锁并递减引用
// 名称：iterate_supers
// 地址：0xc0494aa4
// 组件：Linux
// 反编译器：Ghidra 12.2

void iterate_supers(code *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  if ((undefined4 **)DAT_c0819818 != &DAT_c0819818) {
    puVar3 = (undefined4 *)0x0;
    puVar2 = DAT_c0819818;
    do {
      if (puVar2[0x1f] != 0) {
        puVar2[0x14] = puVar2[0x14] + 1;
        down_read(puVar2 + 0x11);
        if ((puVar2[0x10] != 0) && ((int)(puVar2[0xd] << 2) < 0)) {
          (*param_1)(puVar2,param_2);
        }
        up_read(puVar2 + 0x11);
        if (puVar3 != (undefined4 *)0x0) {
          iVar1 = puVar3[0x14];
          puVar3[0x14] = iVar1 + -1;
          if (iVar1 + -1 == 0) {
            __put_super_part_0(puVar3);
            puVar3 = puVar2;
            goto LAB_c0494af4;
          }
        }
        puVar3 = puVar2;
      }
LAB_c0494af4:
      puVar2 = (undefined4 *)*puVar2;
    } while ((undefined4 **)puVar2 != &DAT_c0819818);
    if (puVar3 != (undefined4 *)0x0) {
      iVar1 = puVar3[0x14];
      puVar3[0x14] = iVar1 + -1;
      if (iVar1 + -1 == 0) {
        __put_super_part_0(puVar3);
        return;
      }
    }
  }
  return;
}
