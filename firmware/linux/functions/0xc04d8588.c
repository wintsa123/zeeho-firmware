// 功能：读取 FAT 项所在块（通用 FAT16/FAT32）：计算块号并 __bread_gfp，失败打印错误。
// 名称：fat_ent_bread
// 地址：0xc04d8588
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
fat_ent_bread(int param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5,int param_6
             )

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(param_1 + 600);
  iVar3 = *(int *)(iVar2 + 0x98);
  if (param_6 == 0 && param_5 < *(ushort *)(iVar2 + 10)) {
    warn_slowpath_null("fs/fat/fatent.c",0x68);
    iVar2 = *(int *)(param_1 + 600);
  }
  *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(iVar2 + 0x9c);
  iVar2 = __bread_gfp(*(undefined4 *)(param_1 + 0x6c),*(undefined4 *)(param_1 + 0x10),param_5,
                      param_6,*(undefined4 *)(param_1 + 0x10),8);
  *(int *)(param_2 + 0x10) = iVar2;
  if (iVar2 == 0) {
    fat_msg(param_1,&DAT_c07552e8,"FAT read failed (blocknr %llu)");
    uVar1 = 0xfffffffb;
  }
  else {
    *(undefined4 *)(param_2 + 0xc) = 1;
    (**(code **)(iVar3 + 4))(param_2,param_3);
    uVar1 = 0;
  }
  return uVar1;
}
