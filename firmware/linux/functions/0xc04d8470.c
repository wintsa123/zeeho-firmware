// 功能：读取 FAT12 项所在块：计算块号后 __bread_gfp 读入，失败打印 "FAT read failed (blocknr %llu)" 并返回错误。
// 名称：fat12_ent_bread
// 地址：0xc04d8470
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
fat12_ent_bread(int param_1,int param_2,int param_3,undefined4 param_4,uint param_5,int param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;

  iVar2 = *(int *)(param_1 + 600);
  if (param_6 == 0 && param_5 < *(ushort *)(iVar2 + 10)) {
    warn_slowpath_null("fs/fat/fatent.c",0x48);
    iVar2 = *(int *)(param_1 + 600);
  }
  *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(iVar2 + 0x9c);
  uVar3 = __bread_gfp(*(undefined4 *)(param_1 + 0x6c),*(undefined4 *)(param_1 + 0x10),param_5,
                      param_6,*(undefined4 *)(param_1 + 0x10),8);
  *(int *)(param_2 + 0x10) = (int)uVar3;
  if ((int)uVar3 == 0) {
LAB_c04d850a:
    fat_msg(param_1,&DAT_c07552e8,"FAT read failed (blocknr %llu)");
    uVar1 = 0xfffffffb;
  }
  else {
    if (param_3 + 1U < *(uint *)(param_1 + 0x10)) {
      *(undefined4 *)(param_2 + 0xc) = 1;
    }
    else {
      iVar2 = __bread_gfp(*(undefined4 *)(param_1 + 0x6c),(int)((ulonglong)uVar3 >> 0x20),
                          param_5 + 1,param_6 + (uint)(0xfffffffe < param_5),
                          *(uint *)(param_1 + 0x10),8);
      *(int *)(param_2 + 0x14) = iVar2;
      if (iVar2 == 0) {
        if (*(int *)(param_2 + 0x10) != 0) {
          __brelse();
        }
        goto LAB_c04d850a;
      }
      *(undefined4 *)(param_2 + 0xc) = 2;
    }
    fat12_ent_set_ptr(param_2,param_3);
    uVar1 = 0;
  }
  return uVar1;
}
